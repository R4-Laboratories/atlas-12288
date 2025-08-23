#include <stdio.h>
#include <assert.h>
#include "ffi/c/uor_ffi.h"

int main(void) {
  lean_initialize_uor(0);
  assert(lean_uor_abi_version() == UOR_FFI_ABI_VERSION);
  assert(lean_uor_pages() == 48);
  assert(lean_uor_bytes() == 256);
  assert(lean_uor_rclasses() == 96);
  assert(lean_uor_r96_classify(255) < 96);
  uint32_t code = lean_uor_phi_encode(3, 0x10);
  assert(lean_uor_phi_page(code) == 3);
  assert(lean_uor_phi_byte(code) == 0x10);
  assert(lean_uor_truth_zero(0) == 1);
  assert(lean_uor_truth_add(0, 0) == 1);
  puts("OK");
  return 0;
}