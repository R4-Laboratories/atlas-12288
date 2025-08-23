# Makefile for FFI components

include ../common.mk

# FFI-specific variables
FFI_HEADERS := c/uor_ffi.h
FFI_SOURCES := c/uor_init.c
FFI_OBJS := $(patsubst %.c,%.o,$(FFI_SOURCES))

.PHONY: all clean install uninstall headers

all: headers
	$(call print_success, "FFI components ready")

# Headers don't need building, just verification
headers:
	$(call print_header, "Verifying FFI headers")
	@for header in $(FFI_HEADERS); do \
		if [ -f $$header ]; then \
			echo "  ✓ $$header"; \
		else \
			echo "  ✗ Missing $$header"; \
			exit 1; \
		fi; \
	done
	$(call print_success, "All FFI headers present")

# Clean FFI artifacts (mainly object files if any)
clean:
	$(call print_header, "Cleaning FFI artifacts")
	$(Q)$(RM) c/*.o
	$(call print_success, "FFI artifacts cleaned")

# Install FFI headers
install: headers
	$(call print_header, "Installing FFI headers")
	$(Q)$(MKDIR) $(DESTDIR)$(INCLUDEDIR)/uor-ffi
	$(Q)$(INSTALL) -m 644 $(FFI_HEADERS) $(DESTDIR)$(INCLUDEDIR)/uor-ffi/
	$(call print_success, "FFI headers installed")

# Uninstall FFI headers
uninstall:
	$(call print_header, "Uninstalling FFI headers")
	$(Q)$(RM) $(DESTDIR)$(INCLUDEDIR)/uor-ffi/uor_ffi.h
	$(Q)$(RMDIR) $(DESTDIR)$(INCLUDEDIR)/uor-ffi 2>/dev/null || true
	$(call print_success, "FFI headers uninstalled")

# Show FFI-specific help
help::
	@echo "FFI targets:"
	@echo "  headers   - Verify FFI headers"
	@echo "  install   - Install headers to system"