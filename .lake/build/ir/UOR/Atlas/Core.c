// Lean compiler output
// Module: UOR.Atlas.Core
// Imports: Init UOR.Prime.Structure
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
static lean_object* l_UOR_Atlas_phiAtlas12288___closed__0;
LEAN_EXPORT lean_object* l_UOR_Atlas_phiAtlas12288;
static lean_object* _init_l_UOR_Atlas_phiAtlas12288___closed__0() {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(96u);
x_2 = lean_unsigned_to_nat(256u);
x_3 = lean_unsigned_to_nat(48u);
x_4 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_4, 0, x_3);
lean_ctor_set(x_4, 1, x_2);
lean_ctor_set(x_4, 2, x_1);
return x_4;
}
}
static lean_object* _init_l_UOR_Atlas_phiAtlas12288() {
_start:
{
lean_object* x_1; 
x_1 = l_UOR_Atlas_phiAtlas12288___closed__0;
return x_1;
}
}
lean_object* initialize_Init(uint8_t builtin, lean_object*);
lean_object* initialize_UOR_Prime_Structure(uint8_t builtin, lean_object*);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_UOR_Atlas_Core(uint8_t builtin, lean_object* w) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_UOR_Prime_Structure(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_UOR_Atlas_phiAtlas12288___closed__0 = _init_l_UOR_Atlas_phiAtlas12288___closed__0();
lean_mark_persistent(l_UOR_Atlas_phiAtlas12288___closed__0);
l_UOR_Atlas_phiAtlas12288 = _init_l_UOR_Atlas_phiAtlas12288();
lean_mark_persistent(l_UOR_Atlas_phiAtlas12288);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
