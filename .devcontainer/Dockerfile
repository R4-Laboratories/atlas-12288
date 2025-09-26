# Multi-stage Dockerfile for UOR Prime Structure FFI Development
# Optimized for development with separate stages for dependencies and runtime

# Stage 1: Base system dependencies
FROM ubuntu:24.04 AS base

# Prevent interactive prompts during package installation
ENV DEBIAN_FRONTEND=noninteractive

# Install system dependencies
RUN apt-get update && apt-get install -y \
    # Basic build tools
    build-essential \
    git \
    curl \
    wget \
    make \
    cmake \
    pkg-config \
    # C/C++ toolchain
    gcc \
    g++ \
    clang-18 \
    clang++-18 \
    libc++-18-dev \
    libc++abi-18-dev \
    libgmp-dev \
    libuv1-dev \
    # Additional development libraries for CGO
    libc6-dev \
    linux-libc-dev \
    # Development tools
    clang-format-18 \
    doxygen \
    graphviz \
    valgrind \
    gdb \
    # Python development
    python3 \
    python3-pip \
    python3-dev \
    python3-full \
    python3-pytest \
    python3-venv \
    # Node.js and npm
    nodejs \
    npm \
    # Additional utilities
    time \
    vim \
    nano \
    htop \
    tree \
    jq \
    # Shell and terminal tools
    zsh \
    curl \
    git \
    && rm -rf /var/lib/apt/lists/*

# Set up clang-18 as default compiler
RUN update-alternatives --install /usr/bin/clang clang /usr/bin/clang-18 100 && \
    update-alternatives --install /usr/bin/clang++ clang++ /usr/bin/clang++-18 100 && \
    update-alternatives --install /usr/bin/clang-format clang-format /usr/bin/clang-format-18 100

# Stage 2: Language toolchains
FROM base AS toolchains

# Install Lean 4 toolchain
#RUN curl -sSf https://raw.githubusercontent.com/leanprover/elan/master/elan-init.sh | sh -s -- -y
RUN curl https://raw.githubusercontent.com/leanprover/elan/master/elan-init.sh -sSf | bash -s -- --default-toolchain leanprover/lean4:stable -y

ENV PATH="/root/.elan/bin:${PATH}"

# Install Go (detect architecture and install appropriate version)
RUN ARCH=$(dpkg --print-architecture) && \
    if [ "$ARCH" = "amd64" ]; then \
        GO_ARCH="amd64"; \
    elif [ "$ARCH" = "arm64" ]; then \
        GO_ARCH="arm64"; \
    else \
        echo "Unsupported architecture: $ARCH" && exit 1; \
    fi && \
    wget -O go.tar.gz "https://go.dev/dl/go1.21.5.linux-${GO_ARCH}.tar.gz" && \
    tar -C /usr/local -xzf go.tar.gz && \
    rm go.tar.gz
ENV PATH="/usr/local/go/bin:${PATH}"
ENV GOPATH="/go"
ENV GOCACHE="/go/cache"

# Install Rust
RUN curl --proto '=https' --tlsv1.2 -sSf https://sh.rustup.rs | sh -s -- -y
ENV PATH="/root/.cargo/bin:${PATH}"

# Install additional Rust components for development
RUN /root/.cargo/bin/rustup component add rustfmt clippy

# Set default Rust toolchain
RUN /root/.cargo/bin/rustup default stable

# Install oh-my-zsh for root user
RUN sh -c "$(curl -fsSL https://raw.github.com/ohmyzsh/ohmyzsh/master/tools/install.sh)" "" --unattended

# Install useful oh-my-zsh plugins
RUN git clone https://github.com/zsh-users/zsh-autosuggestions ${ZSH_CUSTOM:-~/.oh-my-zsh/custom}/plugins/zsh-autosuggestions && \
    git clone https://github.com/zsh-users/zsh-syntax-highlighting.git ${ZSH_CUSTOM:-~/.oh-my-zsh/custom}/plugins/zsh-syntax-highlighting && \
    git clone https://github.com/zsh-users/zsh-completions ${ZSH_CUSTOM:-~/.oh-my-zsh/custom}/plugins/zsh-completions

# Change root user's default shell to zsh
RUN chsh -s /bin/zsh root

# Stage 3: Python environment
FROM toolchains AS python-env

# Install additional Python packages needed for node-gyp
RUN apt-get update && apt-get install -y \
    python3-setuptools \
    && rm -rf /var/lib/apt/lists/*

# Create virtual environment for Python packages
RUN python3 -m venv /opt/venv

# Install Python packages in virtual environment including distutils
RUN /opt/venv/bin/pip install --upgrade pip && \
    /opt/venv/bin/pip install pytest setuptools

# Set up node-gyp to use system Python (not virtual env)
ENV PYTHON=/usr/bin/python3

# Stage 4: Development environment
FROM python-env AS development

# Set up toolchain environment
# Use GCC for CGO compatibility (required for Go CGO)
ENV CC=gcc
ENV CXX=g++
ENV CXXFLAGS="-O2 -g"
ENV LDFLAGS=""

# Set up Go environment for CGO
ENV CGO_ENABLED=1
ENV CGO_CFLAGS="-I/usr/include"
ENV CGO_LDFLAGS="-L/usr/lib"

# Go-specific environment (let Go auto-detect compiler)
ENV GOROOT="/usr/local/go"

# Set zsh as the default shell
ENV SHELL=/bin/zsh

# Set default install prefix to user directory to avoid permission issues
ENV PREFIX="/home/developer/.local"

# Add user local directories to PATH and library search paths
ENV PATH="/home/developer/.local/bin:${PATH}"
ENV LD_LIBRARY_PATH="/home/developer/.local/lib:${LD_LIBRARY_PATH}"
ENV PKG_CONFIG_PATH="/home/developer/.local/lib/pkgconfig:${PKG_CONFIG_PATH}"

# Create workspace directory
WORKDIR /workspace

# Copy project files
COPY . .

# Install Node.js dependencies
RUN cd pkg/node && npm install && \
    cd ../../runtime/node && npm install

# Create a non-root user for development with zsh as default shell
RUN useradd -m -s /bin/zsh developer && \
    usermod -aG sudo developer && \
    echo "developer ALL=(ALL) NOPASSWD:ALL" >> /etc/sudoers

# Set up development environment for the user
RUN mkdir -p /home/developer/.elan && \
    cp -r /root/.elan/* /home/developer/.elan/ && \
    chown -R developer:developer /home/developer/.elan

RUN mkdir -p /home/developer/.cargo && \
    cp -r /root/.cargo/* /home/developer/.cargo/ && \
    chown -R developer:developer /home/developer/.cargo

# Set default Rust toolchain for developer user and fix permissions
RUN su - developer -c '/home/developer/.cargo/bin/rustup default stable' && \
    chown -R developer:developer /home/developer/.cargo && \
    mkdir -p /home/developer/.cargo/registry && \
    chown -R developer:developer /home/developer/.cargo/registry

RUN mkdir -p /home/developer/.local && \
    chown -R developer:developer /home/developer/.local

# Create Go directories with proper permissions
RUN mkdir -p /home/developer/go/cache && \
    mkdir -p /home/developer/go/pkg && \
    mkdir -p /home/developer/go/src && \
    chown -R developer:developer /home/developer/go

# Install oh-my-zsh for developer user
RUN su - developer -c 'sh -c "$(curl -fsSL https://raw.github.com/ohmyzsh/ohmyzsh/master/tools/install.sh)" "" --unattended'

# Install useful oh-my-zsh plugins for developer user
RUN su - developer -c 'git clone https://github.com/zsh-users/zsh-autosuggestions ${ZSH_CUSTOM:-~/.oh-my-zsh/custom}/plugins/zsh-autosuggestions' && \
    su - developer -c 'git clone https://github.com/zsh-users/zsh-syntax-highlighting.git ${ZSH_CUSTOM:-~/.oh-my-zsh/custom}/plugins/zsh-syntax-highlighting' && \
    su - developer -c 'git clone https://github.com/zsh-users/zsh-completions ${ZSH_CUSTOM:-~/.oh-my-zsh/custom}/plugins/zsh-completions'

# Copy oh-my-zsh configuration from root to developer user
RUN cp -r /root/.oh-my-zsh /home/developer/ && \
    cp /root/.zshrc /home/developer/ && \
    chown -R developer:developer /home/developer/.oh-my-zsh /home/developer/.zshrc

# Switch to non-root user
USER developer
WORKDIR /workspace

# Set up user environment
ENV PATH="/opt/venv/bin:/home/developer/.elan/bin:/home/developer/.cargo/bin:/usr/local/go/bin:${PATH}"
ENV GOPATH="/home/developer/go"
ENV GOCACHE="/home/developer/go/cache"
# Ensure node-gyp uses system Python
ENV PYTHON=/usr/bin/python3


# Default command - show available make targets
CMD ["make", "help"]

# Stage 5: Production-ready image (optional)
FROM development AS production

# Copy configuration files (create defaults if they don't exist)
RUN if [ -f .devcontainer/dev/.zshrc ]; then cp .devcontainer/dev/.zshrc /root/.zshrc; fi
RUN if [ -f .devcontainer/dev/.gitconfig ]; then cp .devcontainer/dev/.gitconfig /root/.gitconfig; else echo "[user]\nname = Developer\nemail = developer@example.com" > /root/.gitconfig; fi


# Clean up build artifacts
RUN make clean && \
    make lean

# Switch back to developer user
USER developer

# Production command
CMD ["make", "help"]