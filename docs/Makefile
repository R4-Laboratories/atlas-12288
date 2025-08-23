# Makefile for documentation generation

include ../common.mk

# Documentation variables
DOCS_DIR := $(PROJECT_ROOT)/docs
CONTEXT_DIR := $(PROJECT_ROOT)/context
OUTPUT_DIR := $(DOCS_DIR)/build

.PHONY: all clean html pdf markdown api

all: html
	$(call print_success, "Documentation built")

# Generate HTML documentation
html:
	$(call print_header, "Generating HTML documentation")
	$(Q)$(MKDIR) $(OUTPUT_DIR)/html
	@echo "<!DOCTYPE html>" > $(OUTPUT_DIR)/html/index.html
	@echo "<html><head><title>UOR-FFI Documentation</title></head>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<body><h1>UOR-FFI Documentation</h1>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<ul>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../../../README.md'>README</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "<li><a href='../../../context/'>Mathematical Context</a></li>" >> $(OUTPUT_DIR)/html/index.html
	@echo "</ul></body></html>" >> $(OUTPUT_DIR)/html/index.html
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
	$(Q)cp -r $(CONTEXT_DIR)/*.md $(OUTPUT_DIR)/markdown/ 2>/dev/null || true
	$(call print_success, "Markdown documentation collected")

# Generate API documentation from Lean
api:
	$(call print_header, "Generating API documentation")
	@if which lean4-doc >/dev/null 2>&1; then \
		lean4-doc $(PROJECT_ROOT)/lean --output $(OUTPUT_DIR)/api; \
		$(call print_success, "API documentation generated"); \
	else \
		$(call print_warning, "lean4-doc not found, skipping API docs"); \
	fi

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
	@echo "  html      - Generate HTML documentation"
	@echo "  pdf       - Generate PDF documentation"
	@echo "  markdown  - Collect markdown files"
	@echo "  api       - Generate API docs from Lean"
	@echo "  serve     - Serve docs locally"