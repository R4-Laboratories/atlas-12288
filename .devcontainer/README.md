# VS Code Devcontainer for UOR Prime Structure FFI

This directory contains the VS Code devcontainer configuration for the UOR Prime Structure FFI project. The devcontainer provides a complete development environment with all necessary tools and dependencies.

## Quick Start

1. **Open in VS Code**: Open this project in VS Code
2. **Install Dev Containers extension**: Install the "Dev Containers" extension if not already installed
3. **Reopen in Container**: Use `Ctrl+Shift+P` → "Dev Containers: Reopen in Container"
4. **Wait for setup**: The container will build and run the setup script automatically

## What's Included

### Development Tools

- **Lean 4** (stable) - Mathematical library and CLI
- **C/C++** - Clang-18 with libc++ for FFI development
- **Go 1.21** - Go bindings with CGO support
- **Python 3** - Python bindings with virtual environment
- **Rust** - Rust bindings with cargo and rustfmt
- **Node.js** - Node.js bindings with npm

### VS Code Extensions

- **Lean 4** - Lean language support
- **Python** - Python development tools
- **Go** - Go language support
- **Rust Analyzer** - Rust language support
- **C/C++** - C/C++ development tools
- **TypeScript** - TypeScript/JavaScript support
- **GitLens** - Enhanced Git capabilities
- **GitHub Copilot** - AI pair programming

### Pre-configured Settings

- Python interpreter set to virtual environment
- Go paths configured correctly
- Rust analyzer enabled
- C/C++ compiler set to clang
- Format on save enabled
- Auto-import suggestions enabled

## Development Workflow

### Building the Project

```bash
# Build everything
make all

# Build specific components
make lean      # Lean library only
make ffi       # FFI layer
make runtime   # All language wrappers

# Run tests
make test

# Quick verification
make check
```

### Language-Specific Development

#### Lean Development

```bash
# Build Lean components
lake build UOR

# Run Lean tests
lake test

# Format Lean code
lean4-format -i lean/**/*.lean
```

#### C/C++ Development

```bash
# Build FFI components
cd ffi && make all

# Run C tests
cd ffi && make test

# Format C code
clang-format -i ffi/**/*.{c,h}
```

#### Go Development

```bash
# Build Go bindings
cd pkg/go && go build
cd runtime/go && go build

# Run Go tests
go test ./...

# Format Go code
gofmt -w .
```

#### Python Development

```bash
# Install Python package
cd pkg/python && pip install -e .

# Run Python tests
cd pkg/python && python -m pytest

# Install runtime package
cd runtime/python && pip install -e .
```

#### Rust Development

```bash
# Build Rust bindings
cd pkg/rust && cargo build
cd runtime/rust && cargo build

# Run Rust tests
cargo test

# Format Rust code
cargo fmt
```

#### Node.js Development

```bash
# Install dependencies
cd pkg/node && npm install
cd runtime/node && npm install

# Build native addons
npm run build

# Run tests
npm test
```

## Volume Mounts

- **Source code**: Live editing with automatic sync
- **Go cache**: Persistent Go module cache
- **Rust registry**: Persistent Rust crate cache
- **Node modules**: Persistent npm packages

## Troubleshooting

### Container Build Issues

```bash
# Clean rebuild
docker-compose down
docker-compose build --no-cache
docker-compose up -d
```

### Permission Issues

The container runs as the `developer` user with sudo access. If you encounter permission issues:

```bash
# Fix ownership of mounted files
sudo chown -R developer:developer /workspace
```

### Memory Issues

The devcontainer requires at least 4 CPUs and 8GB RAM. If you encounter memory issues:

1. Increase Docker's memory limit
2. Close unnecessary applications
3. Consider using the production target for smaller memory footprint

## Customization

### Adding Extensions

Edit `.devcontainer/devcontainer.json` and add extensions to the `extensions` array:

```json
"extensions": [
  "your.extension-id"
]
```

### Modifying Settings

Edit `.devcontainer/devcontainer.json` and modify the `settings` object:

```json
"settings": {
  "your.setting": "value"
}
```

### Adding Features

Add devcontainer features to the `features` object:

```json
"features": {
  "ghcr.io/devcontainers/features/docker-in-docker:1": {}
}
```

## Production Build

To build a production-optimized image:

```bash
docker build --target production -t uor-prod .
```

This creates a smaller image without development tools.
