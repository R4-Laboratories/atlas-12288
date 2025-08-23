# Makefile for Node.js wrapper

include ../../common.mk

# Node-specific variables
NPM_FLAGS := --silent
TSC := npx tsc

.PHONY: all clean test build install-deps lint

all: install-deps build
	$(call print_success, "Node wrapper ready")

# Install Node dependencies
install-deps:
	$(call print_header, "Installing Node dependencies")
	$(call check_tool, $(NPM))
	$(Q)$(NPM) install $(NPM_FLAGS)
	$(call print_success, "Node dependencies installed")

# Build TypeScript to JavaScript
build: install-deps
	$(call print_header, "Building Node wrapper")
	$(Q)$(TSC)
	$(call print_success, "TypeScript compiled")

# Run Node tests
test: build
	$(call print_header, "Testing Node wrapper")
	$(Q)$(NPM) test $(NPM_FLAGS)
	$(call print_success, "Node tests passed")

# Lint TypeScript code
lint:
	$(call print_header, "Linting TypeScript")
	$(Q)npx tslint -c tslint.json 'index.ts' 2>/dev/null || true
	$(call print_success, "Linting complete")

# Clean Node artifacts
clean:
	$(call print_header, "Cleaning Node artifacts")
	$(Q)$(RM) -rf node_modules/
	$(Q)$(RM) -rf dist/
	$(Q)$(RM) package-lock.json
	$(call print_success, "Node artifacts cleaned")

# Show Node-specific help
help::
	@echo "Node wrapper targets:"
	@echo "  install-deps - Install npm dependencies"
	@echo "  build        - Compile TypeScript"
	@echo "  test         - Run Node tests"
	@echo "  lint         - Lint TypeScript code"