#ifndef UOR_FFI_H
#define UOR_FFI_H

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/* ABI version: bump on breaking changes to signatures/semantics */
#define UOR_FFI_ABI_VERSION 1

/* Initialization helpers
   Call `lean_initialize_uor` once before using any other symbol.
   Call `lean_finalize_uor` at process shutdown (optional but recommended).
*/
void lean_initialize_uor(uintptr_t resv);
void lean_finalize_uor(void);

/* Constants: Prime Structure dimensions */
uint32_t lean_uor_abi_version(void);   /* == UOR_FFI_ABI_VERSION */
uint32_t lean_uor_pages(void);         /* 48 */
uint32_t lean_uor_bytes(void);         /* 256 */
uint32_t lean_uor_rclasses(void);      /* 96 */

/* R96 classifier: returns a value in [0,95] */
uint8_t  lean_uor_r96_classify(uint8_t b);

/* Φ boundary pack/unpack */
uint32_t lean_uor_phi_encode(uint8_t page, uint8_t byte);
uint8_t  lean_uor_phi_page(uint32_t code);  /* modulo 48 */
uint8_t  lean_uor_phi_byte(uint32_t code);  /* low 8 bits */

/* Truth ≙ conservation helpers (boolean results returned as 0/1) */
uint8_t  lean_uor_truth_zero(uint32_t budget);
uint8_t  lean_uor_truth_add(uint32_t a, uint32_t b);

#ifdef __cplusplus
}
#endif
#endif /* UOR_FFI_H */