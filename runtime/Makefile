# Makefile for runtime wrappers

include ../common.mk

# Subdirectories for each language runtime
RUNTIME_DIRS := go rust node

.PHONY: all clean test install $(RUNTIME_DIRS)

all: $(RUNTIME_DIRS)
	$(call print_success, "All runtime wrappers built")

# Build Go wrapper
go:
	$(call print_header, "Building Go wrapper")
	@if which $(GO) >/dev/null 2>&1; then \
		$(MAKE) -C go all; \
	else \
		$(call print_warning, "Go not found, skipping Go wrapper"); \
	fi

# Build Rust wrapper
rust:
	$(call print_header, "Building Rust wrapper")
	@if which $(CARGO) >/dev/null 2>&1; then \
		$(MAKE) -C rust all; \
	else \
		$(call print_warning, "Cargo not found, skipping Rust wrapper"); \
	fi

# Build Node.js wrapper
node:
	$(call print_header, "Building Node.js wrapper")
	@if which $(NPM) >/dev/null 2>&1; then \
		$(MAKE) -C node all; \
	else \
		$(call print_warning, "npm not found, skipping Node wrapper"); \
	fi

# Run tests for all wrappers
test:
	$(call print_header, "Testing runtime wrappers")
	@for dir in $(RUNTIME_DIRS); do \
		if [ -f $$dir/Makefile ] && which $$(echo $$dir | sed 's/node/npm/;s/rust/cargo/;s/go/go/') >/dev/null 2>&1; then \
			echo "  Testing $$dir wrapper..."; \
			$(MAKE) -C $$dir test || exit 1; \
		fi; \
	done
	$(call print_success, "All runtime tests passed")

# Clean all runtime artifacts
clean:
	$(call print_header, "Cleaning runtime artifacts")
	@for dir in $(RUNTIME_DIRS); do \
		if [ -f $$dir/Makefile ]; then \
			echo "  Cleaning $$dir..."; \
			$(MAKE) -C $$dir clean || true; \
		fi; \
	done
	$(call print_success, "Runtime artifacts cleaned")

# Install runtime components (mainly documentation)
install:
	$(call print_header, "Installing runtime documentation")
	# Runtime wrappers are typically not installed system-wide
	# They're used as libraries in their respective ecosystems
	$(call print_success, "Runtime installation complete")

# Show runtime-specific help
help::
	@echo "Runtime targets:"
	@echo "  go        - Build Go wrapper"
	@echo "  rust      - Build Rust wrapper"
	@echo "  node      - Build Node.js wrapper"
	@echo "  test      - Run all runtime tests"