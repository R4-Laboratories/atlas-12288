// Lean compiler output
// Module: UOR.Prime.Structure
// Imports: Init
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
LEAN_EXPORT lean_object* l_UOR_Prime_Pages;
LEAN_EXPORT lean_object* l_UOR_Prime_R96;
LEAN_EXPORT uint8_t l_UOR_Prime_classifyByte(uint8_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint8_t lean_uint8_of_nat(lean_object*);
LEAN_EXPORT lean_object* l_UOR_Prime_Bytes;
lean_object* lean_uint8_to_nat(uint8_t);
LEAN_EXPORT lean_object* l_UOR_Prime_classifyByte___boxed(lean_object*);
static lean_object* _init_l_UOR_Prime_Pages() {
_start:
{
lean_object* x_1; 
x_1 = lean_unsigned_to_nat(48u);
return x_1;
}
}
static lean_object* _init_l_UOR_Prime_Bytes() {
_start:
{
lean_object* x_1; 
x_1 = lean_unsigned_to_nat(256u);
return x_1;
}
}
static lean_object* _init_l_UOR_Prime_R96() {
_start:
{
lean_object* x_1; 
x_1 = lean_unsigned_to_nat(96u);
return x_1;
}
}
LEAN_EXPORT uint8_t l_UOR_Prime_classifyByte(uint8_t x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_2 = lean_uint8_to_nat(x_1);
x_3 = lean_unsigned_to_nat(96u);
x_4 = lean_nat_mod(x_2, x_3);
lean_dec(x_2);
x_5 = lean_uint8_of_nat(x_4);
lean_dec(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* l_UOR_Prime_classifyByte___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox(x_1);
lean_dec(x_1);
x_3 = l_UOR_Prime_classifyByte(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
lean_object* initialize_Init(uint8_t builtin, lean_object*);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_UOR_Prime_Structure(uint8_t builtin, lean_object* w) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_UOR_Prime_Pages = _init_l_UOR_Prime_Pages();
lean_mark_persistent(l_UOR_Prime_Pages);
l_UOR_Prime_Bytes = _init_l_UOR_Prime_Bytes();
lean_mark_persistent(l_UOR_Prime_Bytes);
l_UOR_Prime_R96 = _init_l_UOR_Prime_R96();
lean_mark_persistent(l_UOR_Prime_R96);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
