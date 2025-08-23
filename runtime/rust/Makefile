# Makefile for Rust wrapper

include ../../common.mk

# Rust-specific variables
CARGO_FLAGS := 
ifeq ($(BUILD_TYPE),debug)
	CARGO_FLAGS := 
else
	CARGO_FLAGS := --release
endif

.PHONY: all clean test build fmt clippy doc

all: build test
	$(call print_success, "Rust wrapper ready")

# Build Rust wrapper
build:
	$(call print_header, "Building Rust wrapper")
	$(call check_tool, $(CARGO))
	$(Q)$(CARGO) build $(CARGO_FLAGS)
	$(call print_success, "Rust wrapper built")

# Run Rust tests
test: build
	$(call print_header, "Testing Rust wrapper")
	$(Q)$(CARGO) test $(CARGO_FLAGS)
	$(call print_success, "Rust tests passed")

# Format Rust code
fmt:
	$(call print_header, "Formatting Rust code")
	$(Q)$(CARGO) fmt
	$(call print_success, "Rust code formatted")

# Run clippy linter
clippy:
	$(call print_header, "Running clippy")
	$(Q)$(CARGO) clippy -- -D warnings
	$(call print_success, "Clippy passed")

# Build documentation
doc:
	$(call print_header, "Building Rust documentation")
	$(Q)$(CARGO) doc --no-deps
	$(call print_success, "Documentation built in target/doc")

# Clean Rust artifacts
clean:
	$(call print_header, "Cleaning Rust artifacts")
	$(Q)$(CARGO) clean
	$(call print_success, "Rust artifacts cleaned")

# Show Rust-specific help
help::
	@echo "Rust wrapper targets:"
	@echo "  build     - Build Rust wrapper"
	@echo "  test      - Run Rust tests"
	@echo "  fmt       - Format Rust code"
	@echo "  clippy    - Run clippy linter"
	@echo "  doc       - Build documentation"