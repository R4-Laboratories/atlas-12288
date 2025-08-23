# Makefile for documentation generation

include ../common.mk

# Documentation variables
DOCS_DIR := $(PROJECT_ROOT)/docs
OUTPUT_DIR := $(DOCS_DIR)/build

.PHONY: all clean html pdf markdown api capi langdocs

all: html api capi langdocs
	$(call print_success, "Documentation built")

# Generate HTML documentation
html: markdown
	$(call print_header, "Generating HTML documentation")
	$(Q)$(MKDIR) $(OUTPUT_DIR)/html
	@# Create main index.html with navigation
	@echo "<!DOCTYPE html>" > $(OUTPUT_DIR)/html/index.html
	@echo "<html><head><title>UOR-FFI Documentation</title>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<style>" >> $(OUTPUT_DIR)/html/index.html
	@echo "body { font-family: Arial, sans-serif; margin: 40px; }" >> $(OUTPUT_DIR)/html/index.html
	@echo "h1 { color: #2c3e50; } h2 { color: #34495e; }" >> $(OUTPUT_DIR)/html/index.html
	@echo "nav { background: #ecf0f1; padding: 20px; margin: 20px 0; }" >> $(OUTPUT_DIR)/html/index.html
	@echo "a { color: #3498db; text-decoration: none; }" >> $(OUTPUT_DIR)/html/index.html
	@echo "a:hover { text-decoration: underline; }" >> $(OUTPUT_DIR)/html/index.html
	@echo ".section { margin: 20px 0; }" >> $(OUTPUT_DIR)/html/index.html
	@echo "</style></head>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<body>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<h1>UOR Prime Structure FFI Documentation</h1>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<nav>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<h2>Documentation Sections</h2>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<div class='section'>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<h3>Getting Started</h3>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../markdown/README.md'>README & Quick Start</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../api/index.md'>API Reference</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../capi/index.md'>C API Reference</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</div>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<div class='section'>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<h3>Language Bindings</h3>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../lang/go.md'>Go Wrapper</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../lang/rust.md'>Rust Wrapper</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../lang/node.md'>Node.js Wrapper</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</div>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<div class='section'>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<h3>Additional Resources</h3>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../markdown/index.md'>Documentation Index</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='https://github.com/leanprover/lean4'>Lean 4 Documentation</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='https://lean-lang.org/'>Lean Language Official Site</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</div>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</nav>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<h2>Project Overview</h2>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<p>UOR Prime Structure FFI provides Lean 4 implementation of the Prime Structure/Φ-Atlas-12288 mathematical framework with multi-language FFI bindings.</p>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<h3>Key Features</h3>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li>12,288-element structure (48×256)</li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li>R96 resonance classifier (3/8 compression)</li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li>Φ boundary encoding</li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li>Multi-language support (C, Go, Rust, Node.js)</li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</body></html>" >> $(OUTPUT_DIR)/html/index.html
	@# Convert markdown files to HTML if pandoc available
	@if which pandoc >/dev/null 2>&1; then \
		for md in $(OUTPUT_DIR)/markdown/*.md; do \
			if [ -f "$$md" ]; then \
				basename_md=$$(basename "$$md" .md); \
				pandoc "$$md" -o "$(OUTPUT_DIR)/html/$${basename_md}.html" --standalone --css style.css; \
			fi; \
		done; \
	fi
	$(call print_success, "HTML documentation generated")

# Generate PDF documentation (requires pandoc)
pdf: markdown
	$(call print_header, "Generating PDF documentation")
	@if which pandoc >/dev/null 2>&1; then \
		$(MKDIR) $(OUTPUT_DIR)/pdf; \
		pandoc $(PROJECT_ROOT)/README.md -o $(OUTPUT_DIR)/pdf/uor-ffi.pdf; \
		$(call print_success, "PDF documentation generated"); \
	else \
		$(call print_warning, "pandoc not found, skipping PDF generation"); \
	fi

# Collect markdown documentation
markdown:
	$(call print_header, "Collecting markdown documentation")
	$(Q)$(MKDIR) $(OUTPUT_DIR)/markdown
	$(Q)cp $(PROJECT_ROOT)/README.md $(OUTPUT_DIR)/markdown/
	@# Create basic documentation index
	@echo "# UOR Documentation Index" > $(OUTPUT_DIR)/markdown/index.md
	@echo "" >> $(OUTPUT_DIR)/markdown/index.md
	@echo "## Available Documentation" >> $(OUTPUT_DIR)/markdown/index.md
	@echo "- [README](README.md) - Project overview and usage" >> $(OUTPUT_DIR)/markdown/index.md
	@echo "- [API Reference](../api/index.md) - Lean module documentation" >> $(OUTPUT_DIR)/markdown/index.md
	@echo "- [C API Reference](../capi/index.md) - C function signatures" >> $(OUTPUT_DIR)/markdown/index.md
	@echo "- [Language Bindings](../lang/) - Go, Rust, Node.js wrappers" >> $(OUTPUT_DIR)/markdown/index.md
	$(call print_success, "Markdown documentation collected")

# Generate API documentation from Lean
api:
	$(call print_header, "Generating API documentation")
	$(Q)$(MKDIR) $(OUTPUT_DIR)/api
	@echo "# UOR API Documentation" > $(OUTPUT_DIR)/api/index.md
	@echo "" >> $(OUTPUT_DIR)/api/index.md
	@echo "## Core Modules" >> $(OUTPUT_DIR)/api/index.md
	@echo "" >> $(OUTPUT_DIR)/api/index.md
	@echo "### UOR.Prime.Structure" >> $(OUTPUT_DIR)/api/index.md
	@echo "48×256 structure and R96 classifier implementation" >> $(OUTPUT_DIR)/api/index.md
	@echo "" >> $(OUTPUT_DIR)/api/index.md
	@if [ -f "$(PROJECT_ROOT)/lean/UOR/Prime/Structure.lean" ]; then \
		echo "**Constants:**" >> $(OUTPUT_DIR)/api/index.md; \
		grep -E "^def [A-Z]" $(PROJECT_ROOT)/lean/UOR/Prime/Structure.lean | sed 's/^/- /' >> $(OUTPUT_DIR)/api/index.md; \
		echo "" >> $(OUTPUT_DIR)/api/index.md; \
	fi
	@echo "### UOR.Atlas.Core" >> $(OUTPUT_DIR)/api/index.md
	@echo "Φ-Atlas-12288 record instance and holographic operations" >> $(OUTPUT_DIR)/api/index.md
	@echo "" >> $(OUTPUT_DIR)/api/index.md
	@echo "### UOR.FFI.CAPI" >> $(OUTPUT_DIR)/api/index.md
	@echo "C API exports for foreign function interface" >> $(OUTPUT_DIR)/api/index.md
	@echo "" >> $(OUTPUT_DIR)/api/index.md
	@echo "### UOR.Verify.CLI" >> $(OUTPUT_DIR)/api/index.md
	@echo "Command-line verification and testing utilities" >> $(OUTPUT_DIR)/api/index.md

# Generate C API documentation from headers
capi:
	$(call print_header, "Generating C API documentation")
	$(Q)$(MKDIR) $(OUTPUT_DIR)/capi
	@echo "# C API Reference" > $(OUTPUT_DIR)/capi/index.md
	@echo "" >> $(OUTPUT_DIR)/capi/index.md
	@echo "## Headers" >> $(OUTPUT_DIR)/capi/index.md
	@echo "- uor_ffi.h - Main C API header" >> $(OUTPUT_DIR)/capi/index.md
	@echo "- uor_ffi_hybrid.h - Hybrid wrapper header" >> $(OUTPUT_DIR)/capi/index.md
	@echo "" >> $(OUTPUT_DIR)/capi/index.md
	@# Extract function signatures from headers
	@echo "## Functions" >> $(OUTPUT_DIR)/capi/index.md
	@echo "" >> $(OUTPUT_DIR)/capi/index.md
	@grep -E "^[[:space:]]*(void|uint32_t|uint8_t|int).*\(" $(PROJECT_ROOT)/ffi/c/uor_ffi.h | sed 's/^[[:space:]]*/- /' >> $(OUTPUT_DIR)/capi/index.md 2>/dev/null || true
	@echo "" >> $(OUTPUT_DIR)/capi/index.md
	@echo "## Constants" >> $(OUTPUT_DIR)/capi/index.md
	@echo "- Pages: 48" >> $(OUTPUT_DIR)/capi/index.md
	@echo "- Bytes per page: 256" >> $(OUTPUT_DIR)/capi/index.md
	@echo "- Resonance classes: 96" >> $(OUTPUT_DIR)/capi/index.md
	@echo "- ABI version: 1" >> $(OUTPUT_DIR)/capi/index.md
	$(call print_success, "C API documentation generated")

# Generate language wrapper documentation
langdocs:
	$(call print_header, "Generating language wrapper documentation")
	$(Q)$(MKDIR) $(OUTPUT_DIR)/lang
	@# Go documentation
	@echo "# Go Wrapper" > $(OUTPUT_DIR)/lang/go.md
	@echo "" >> $(OUTPUT_DIR)/lang/go.md
	@echo "## Package: uorffi" >> $(OUTPUT_DIR)/lang/go.md
	@echo "" >> $(OUTPUT_DIR)/lang/go.md
	@if [ -f "$(PROJECT_ROOT)/runtime/go/uorffi/uorffi.go" ]; then \
		echo "## Functions" >> $(OUTPUT_DIR)/lang/go.md; \
		echo "" >> $(OUTPUT_DIR)/lang/go.md; \
		awk '/^func [A-Z]/ { print "- " $$0 }' $(PROJECT_ROOT)/runtime/go/uorffi/uorffi.go >> $(OUTPUT_DIR)/lang/go.md; \
		echo "" >> $(OUTPUT_DIR)/lang/go.md; \
		echo "## Types" >> $(OUTPUT_DIR)/lang/go.md; \
		echo "" >> $(OUTPUT_DIR)/lang/go.md; \
		awk '/^type [A-Z]/ { print "- " $$0 }' $(PROJECT_ROOT)/runtime/go/uorffi/uorffi.go >> $(OUTPUT_DIR)/lang/go.md; \
		echo "" >> $(OUTPUT_DIR)/lang/go.md; \
		echo "## Usage Example" >> $(OUTPUT_DIR)/lang/go.md; \
		echo '```go' >> $(OUTPUT_DIR)/lang/go.md; \
		echo 'import "path/to/uorffi"' >> $(OUTPUT_DIR)/lang/go.md; \
		echo '' >> $(OUTPUT_DIR)/lang/go.md; \
		echo 'pages := uorffi.GetPages()        // Returns 48' >> $(OUTPUT_DIR)/lang/go.md; \
		echo 'class := uorffi.R96Classify(255) // Returns resonance class' >> $(OUTPUT_DIR)/lang/go.md; \
		echo 'coord := uorffi.NewPhiCoordinate(3, 16)' >> $(OUTPUT_DIR)/lang/go.md; \
		echo '```' >> $(OUTPUT_DIR)/lang/go.md; \
	fi
	@# Rust documentation  
	@echo "# Rust Wrapper" > $(OUTPUT_DIR)/lang/rust.md
	@echo "" >> $(OUTPUT_DIR)/lang/rust.md
	@echo "## Crate: uor_ffi" >> $(OUTPUT_DIR)/lang/rust.md
	@echo "" >> $(OUTPUT_DIR)/lang/rust.md
	@if [ -f "$(PROJECT_ROOT)/runtime/rust/src/lib.rs" ]; then \
		echo "## Functions" >> $(OUTPUT_DIR)/lang/rust.md; \
		echo "" >> $(OUTPUT_DIR)/lang/rust.md; \
		awk '/^pub fn/ { print "- " $$0 }' $(PROJECT_ROOT)/runtime/rust/src/lib.rs >> $(OUTPUT_DIR)/lang/rust.md; \
		echo "" >> $(OUTPUT_DIR)/lang/rust.md; \
		echo "## Types" >> $(OUTPUT_DIR)/lang/rust.md; \
		echo "" >> $(OUTPUT_DIR)/lang/rust.md; \
		awk '/^pub struct/ { print "- " $$0 }' $(PROJECT_ROOT)/runtime/rust/src/lib.rs >> $(OUTPUT_DIR)/lang/rust.md; \
		awk '/^pub enum/ { print "- " $$0 }' $(PROJECT_ROOT)/runtime/rust/src/lib.rs >> $(OUTPUT_DIR)/lang/rust.md; \
		echo "" >> $(OUTPUT_DIR)/lang/rust.md; \
		echo "## Usage Example" >> $(OUTPUT_DIR)/lang/rust.md; \
		echo '```rust' >> $(OUTPUT_DIR)/lang/rust.md; \
		echo 'use uor_ffi::*;' >> $(OUTPUT_DIR)/lang/rust.md; \
		echo '' >> $(OUTPUT_DIR)/lang/rust.md; \
		echo 'let pages = pages();           // Returns 48' >> $(OUTPUT_DIR)/lang/rust.md; \
		echo 'let class = r96_classify(255); // Returns resonance class' >> $(OUTPUT_DIR)/lang/rust.md; \
		echo 'let coord = PhiCoordinate::new(3, 16);' >> $(OUTPUT_DIR)/lang/rust.md; \
		echo '```' >> $(OUTPUT_DIR)/lang/rust.md; \
	fi
	@# Node.js documentation
	@echo "# Node.js Wrapper" > $(OUTPUT_DIR)/lang/node.md
	@echo "" >> $(OUTPUT_DIR)/lang/node.md  
	@echo "## Package: uor-runtime" >> $(OUTPUT_DIR)/lang/node.md
	@echo "" >> $(OUTPUT_DIR)/lang/node.md
	@if [ -f "$(PROJECT_ROOT)/runtime/node/index.js" ]; then \
		echo "## Functions" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "" >> $(OUTPUT_DIR)/lang/node.md; \
		awk '/^function [a-zA-Z]/ { print "- " $$0 }' $(PROJECT_ROOT)/runtime/node/index.js >> $(OUTPUT_DIR)/lang/node.md; \
		awk '/^module\.exports\.[a-zA-Z]/ { print "- " $$0 }' $(PROJECT_ROOT)/runtime/node/index.js >> $(OUTPUT_DIR)/lang/node.md; \
		echo "" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "## Classes" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "" >> $(OUTPUT_DIR)/lang/node.md; \
		awk '/^class [A-Z]/ { print "- " $$0 }' $(PROJECT_ROOT)/runtime/node/index.js >> $(OUTPUT_DIR)/lang/node.md; \
		echo "" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "## Constants" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "- PAGES: 48" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "- BYTES: 256" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "- RCLASSES: 96" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "- TOTAL_ELEMENTS: 12288" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "- COMPRESSION_RATIO: 0.375" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "" >> $(OUTPUT_DIR)/lang/node.md; \
		echo "## Usage Example" >> $(OUTPUT_DIR)/lang/node.md; \
		echo '```javascript' >> $(OUTPUT_DIR)/lang/node.md; \
		echo 'const uor = require("uor-runtime");' >> $(OUTPUT_DIR)/lang/node.md; \
		echo '' >> $(OUTPUT_DIR)/lang/node.md; \
		echo 'const pages = uor.getPages();       // Returns 48' >> $(OUTPUT_DIR)/lang/node.md; \
		echo 'const rClass = uor.r96Classify(255); // Returns resonance class' >> $(OUTPUT_DIR)/lang/node.md; \
		echo 'const coord = new uor.PhiCoordinate(3, 16);' >> $(OUTPUT_DIR)/lang/node.md; \
		echo '```' >> $(OUTPUT_DIR)/lang/node.md; \
	fi
	$(call print_success, "Language wrapper documentation generated")

# Clean documentation artifacts
clean:
	$(call print_header, "Cleaning documentation")
	$(Q)$(RMDIR) $(OUTPUT_DIR)
	$(call print_success, "Documentation cleaned")

# Serve documentation locally (requires Python)
serve: html
	$(call print_header, "Serving documentation")
	@if which python3 >/dev/null 2>&1; then \
		echo "Starting server at http://localhost:8000"; \
		cd $(OUTPUT_DIR)/html && python3 -m http.server 8000; \
	else \
		$(call print_warning, "Python not found, cannot serve docs"); \
	fi

# Show docs-specific help
help::
	@echo "Documentation targets:"
	@echo "  all       - Generate all documentation"
	@echo "  html      - Generate HTML documentation"
	@echo "  pdf       - Generate PDF documentation"
	@echo "  markdown  - Collect markdown files"
	@echo "  api       - Generate API docs from Lean"
	@echo "  capi      - Generate C API documentation"
	@echo "  langdocs  - Generate language wrapper docs"
	@echo "  serve     - Serve docs locally"