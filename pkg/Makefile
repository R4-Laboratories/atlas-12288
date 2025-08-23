# Makefile for package configuration

include ../common.mk

# Package files
PKGCONFIG_FILE := uor-ffi.pc

.PHONY: all clean install uninstall

all:
	$(call print_success, "Package files ready")

# Install pkg-config file
install: $(PKGCONFIG_FILE)
	$(call print_header, "Installing pkg-config file")
	$(Q)$(MKDIR) $(DESTDIR)$(PKGCONFIGDIR)
	$(Q)sed -e "s|^prefix=.*|prefix=$(PREFIX)|" \
	        -e "s|^libdir=.*|libdir=$(LIBDIR)|" \
	        -e "s|^includedir=.*|includedir=$(INCLUDEDIR)|" \
	        $(PKGCONFIG_FILE) > $(PKGCONFIG_FILE).tmp
	$(Q)$(INSTALL) -m 644 $(PKGCONFIG_FILE).tmp $(DESTDIR)$(PKGCONFIGDIR)/$(PKGCONFIG_FILE)
	$(Q)$(RM) $(PKGCONFIG_FILE).tmp
	$(call print_success, "pkg-config file installed")

# Uninstall pkg-config file
uninstall:
	$(call print_header, "Uninstalling pkg-config file")
	$(Q)$(RM) $(DESTDIR)$(PKGCONFIGDIR)/$(PKGCONFIG_FILE)
	$(call print_success, "pkg-config file uninstalled")

# Verify pkg-config setup
verify:
	$(call print_header, "Verifying pkg-config")
	@if which pkg-config >/dev/null 2>&1; then \
		if PKG_CONFIG_PATH=$(DESTDIR)$(PKGCONFIGDIR):$$PKG_CONFIG_PATH pkg-config --exists uor-ffi; then \
			echo "  Version: $$(PKG_CONFIG_PATH=$(DESTDIR)$(PKGCONFIGDIR):$$PKG_CONFIG_PATH pkg-config --modversion uor-ffi)"; \
			echo "  Cflags:  $$(PKG_CONFIG_PATH=$(DESTDIR)$(PKGCONFIGDIR):$$PKG_CONFIG_PATH pkg-config --cflags uor-ffi)"; \
			echo "  Libs:    $$(PKG_CONFIG_PATH=$(DESTDIR)$(PKGCONFIGDIR):$$PKG_CONFIG_PATH pkg-config --libs uor-ffi)"; \
			$(call print_success, "pkg-config verified"); \
		else \
			$(call print_error, "pkg-config file not found"); \
		fi; \
	else \
		$(call print_warning, "pkg-config not installed"); \
	fi

# Clean (nothing to clean for pkg-config)
clean:
	@true

# Show pkg-config help
help::
	@echo "Package targets:"
	@echo "  install   - Install pkg-config file"
	@echo "  uninstall - Remove pkg-config file"
	@echo "  verify    - Check pkg-config setup"