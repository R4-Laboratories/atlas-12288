// Lean compiler output
// Module: UOR.Verify.CLI
// Imports: Init UOR.FFI.CAPI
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
uint8_t lean_uor_phi_byte(uint32_t);
static uint8_t l_main___redArg___closed__2;
LEAN_EXPORT lean_object* _lean_main(lean_object*, lean_object*);
uint8_t lean_uor_phi_page(uint32_t);
static uint8_t l_main___redArg___closed__5;
static uint8_t l_main___redArg___closed__9;
LEAN_EXPORT lean_object* l_main___redArg(lean_object*);
static uint32_t l_main___redArg___closed__6;
static uint8_t l_main___redArg___closed__3;
static uint8_t l_main___redArg___closed__0;
static uint8_t l_main___redArg___closed__12;
LEAN_EXPORT lean_object* l_main___redArg___boxed__const__1;
static uint8_t l_main___redArg___closed__11;
static uint8_t l_main___redArg___closed__13;
uint8_t l_UOR_Prime_classifyByte(uint8_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uor_truth_add(uint32_t, uint32_t);
uint8_t lean_uor_truth_zero(uint32_t);
static uint8_t l_main___redArg___closed__7;
uint32_t lean_uor_phi_encode(uint8_t, uint8_t);
static uint8_t l_main___redArg___closed__4;
static uint8_t l_main___redArg___closed__10;
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
static uint8_t l_main___redArg___closed__8;
static uint8_t l_main___redArg___closed__1;
static uint8_t _init_l_main___redArg___closed__0() {
_start:
{
uint8_t x_1; uint8_t x_2; 
x_1 = 255;
x_2 = l_UOR_Prime_classifyByte(x_1);
return x_2;
}
}
static uint8_t _init_l_main___redArg___closed__1() {
_start:
{
uint8_t x_1; uint8_t x_2; uint8_t x_3; 
x_1 = 95;
x_2 = l_main___redArg___closed__0;
x_3 = lean_uint8_dec_le(x_2, x_1);
return x_3;
}
}
static uint8_t _init_l_main___redArg___closed__2() {
_start:
{
uint32_t x_1; uint8_t x_2; 
x_1 = 0;
x_2 = lean_uor_truth_zero(x_1);
return x_2;
}
}
static uint8_t _init_l_main___redArg___closed__3() {
_start:
{
uint8_t x_1; uint8_t x_2; uint8_t x_3; 
x_1 = 1;
x_2 = l_main___redArg___closed__2;
x_3 = lean_uint8_dec_eq(x_2, x_1);
return x_3;
}
}
static uint8_t _init_l_main___redArg___closed__4() {
_start:
{
uint32_t x_1; uint8_t x_2; 
x_1 = 0;
x_2 = lean_uor_truth_add(x_1, x_1);
return x_2;
}
}
static uint8_t _init_l_main___redArg___closed__5() {
_start:
{
uint8_t x_1; uint8_t x_2; uint8_t x_3; 
x_1 = 1;
x_2 = l_main___redArg___closed__4;
x_3 = lean_uint8_dec_eq(x_2, x_1);
return x_3;
}
}
static uint32_t _init_l_main___redArg___closed__6() {
_start:
{
uint8_t x_1; uint8_t x_2; uint32_t x_3; 
x_1 = 16;
x_2 = 3;
x_3 = lean_uor_phi_encode(x_2, x_1);
return x_3;
}
}
static uint8_t _init_l_main___redArg___closed__7() {
_start:
{
uint32_t x_1; uint8_t x_2; 
x_1 = l_main___redArg___closed__6;
x_2 = lean_uor_phi_page(x_1);
return x_2;
}
}
static uint8_t _init_l_main___redArg___closed__8() {
_start:
{
uint8_t x_1; uint8_t x_2; uint8_t x_3; 
x_1 = 3;
x_2 = l_main___redArg___closed__7;
x_3 = lean_uint8_dec_eq(x_2, x_1);
return x_3;
}
}
static uint8_t _init_l_main___redArg___closed__9() {
_start:
{
uint32_t x_1; uint8_t x_2; 
x_1 = l_main___redArg___closed__6;
x_2 = lean_uor_phi_byte(x_1);
return x_2;
}
}
static uint8_t _init_l_main___redArg___closed__10() {
_start:
{
uint8_t x_1; uint8_t x_2; uint8_t x_3; 
x_1 = 16;
x_2 = l_main___redArg___closed__9;
x_3 = lean_uint8_dec_eq(x_2, x_1);
return x_3;
}
}
static uint8_t _init_l_main___redArg___closed__11() {
_start:
{
uint32_t x_1; uint8_t x_2; 
x_1 = 96;
x_2 = lean_uint32_dec_eq(x_1, x_1);
return x_2;
}
}
static uint8_t _init_l_main___redArg___closed__12() {
_start:
{
uint32_t x_1; uint8_t x_2; 
x_1 = 48;
x_2 = lean_uint32_dec_eq(x_1, x_1);
return x_2;
}
}
static uint8_t _init_l_main___redArg___closed__13() {
_start:
{
uint32_t x_1; uint8_t x_2; 
x_1 = 256;
x_2 = lean_uint32_dec_eq(x_1, x_1);
return x_2;
}
}
static lean_object* _init_l_main___redArg___boxed__const__1() {
_start:
{
uint32_t x_1; lean_object* x_2; 
x_1 = 1;
x_2 = lean_box_uint32(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* l_main___redArg(lean_object* x_1) {
_start:
{
uint32_t x_5; uint8_t x_6; uint8_t x_7; uint8_t x_8; uint32_t x_13; uint8_t x_14; uint8_t x_15; uint8_t x_16; uint8_t x_22; uint8_t x_23; uint8_t x_28; uint8_t x_32; uint8_t x_35; 
x_35 = l_main___redArg___closed__12;
if (x_35 == 0)
{
x_32 = x_35;
goto block_34;
}
else
{
uint8_t x_36; 
x_36 = l_main___redArg___closed__13;
x_32 = x_36;
goto block_34;
}
block_4:
{
lean_object* x_2; lean_object* x_3; 
x_2 = l_main___redArg___boxed__const__1;
x_3 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
block_12:
{
if (x_6 == 0)
{
goto block_4;
}
else
{
uint8_t x_9; 
x_9 = l_main___redArg___closed__1;
if (x_9 == 0)
{
goto block_4;
}
else
{
if (x_7 == 0)
{
goto block_4;
}
else
{
if (x_8 == 0)
{
goto block_4;
}
else
{
lean_object* x_10; lean_object* x_11; 
x_10 = lean_box_uint32(x_5);
x_11 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_11, 0, x_10);
lean_ctor_set(x_11, 1, x_1);
return x_11;
}
}
}
}
}
block_21:
{
if (x_16 == 0)
{
x_5 = x_13;
x_6 = x_14;
x_7 = x_15;
x_8 = x_16;
goto block_12;
}
else
{
uint32_t x_17; uint8_t x_18; uint8_t x_19; uint8_t x_20; 
x_17 = 1;
x_18 = lean_uor_truth_add(x_17, x_13);
x_19 = 0;
x_20 = lean_uint8_dec_eq(x_18, x_19);
x_5 = x_13;
x_6 = x_14;
x_7 = x_15;
x_8 = x_20;
goto block_12;
}
}
block_27:
{
uint32_t x_24; uint8_t x_25; 
x_24 = 0;
x_25 = l_main___redArg___closed__3;
if (x_25 == 0)
{
x_13 = x_24;
x_14 = x_22;
x_15 = x_23;
x_16 = x_25;
goto block_21;
}
else
{
uint8_t x_26; 
x_26 = l_main___redArg___closed__5;
x_13 = x_24;
x_14 = x_22;
x_15 = x_23;
x_16 = x_26;
goto block_21;
}
}
block_31:
{
uint8_t x_29; 
x_29 = l_main___redArg___closed__8;
if (x_29 == 0)
{
x_22 = x_28;
x_23 = x_29;
goto block_27;
}
else
{
uint8_t x_30; 
x_30 = l_main___redArg___closed__10;
x_22 = x_28;
x_23 = x_30;
goto block_27;
}
}
block_34:
{
if (x_32 == 0)
{
x_28 = x_32;
goto block_31;
}
else
{
uint8_t x_33; 
x_33 = l_main___redArg___closed__11;
x_28 = x_33;
goto block_31;
}
}
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
lean_dec(x_1);
x_3 = l_main___redArg(x_2);
return x_3;
}
}
lean_object* initialize_Init(uint8_t builtin, lean_object*);
lean_object* initialize_UOR_FFI_CAPI(uint8_t builtin, lean_object*);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_UOR_Verify_CLI(uint8_t builtin, lean_object* w) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_UOR_FFI_CAPI(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_main___redArg___closed__0 = _init_l_main___redArg___closed__0();
l_main___redArg___closed__1 = _init_l_main___redArg___closed__1();
l_main___redArg___closed__2 = _init_l_main___redArg___closed__2();
l_main___redArg___closed__3 = _init_l_main___redArg___closed__3();
l_main___redArg___closed__4 = _init_l_main___redArg___closed__4();
l_main___redArg___closed__5 = _init_l_main___redArg___closed__5();
l_main___redArg___closed__6 = _init_l_main___redArg___closed__6();
l_main___redArg___closed__7 = _init_l_main___redArg___closed__7();
l_main___redArg___closed__8 = _init_l_main___redArg___closed__8();
l_main___redArg___closed__9 = _init_l_main___redArg___closed__9();
l_main___redArg___closed__10 = _init_l_main___redArg___closed__10();
l_main___redArg___closed__11 = _init_l_main___redArg___closed__11();
l_main___redArg___closed__12 = _init_l_main___redArg___closed__12();
l_main___redArg___closed__13 = _init_l_main___redArg___closed__13();
l_main___redArg___boxed__const__1 = _init_l_main___redArg___boxed__const__1();
lean_mark_persistent(l_main___redArg___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
void lean_initialize_runtime_module();

  #if defined(WIN32) || defined(_WIN32)
  #include <windows.h>
  #endif

  int main(int argc, char ** argv) {
  #if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
  #endif
  lean_object* in; lean_object* res;
argv = lean_setup_args(argc, argv);
lean_initialize_runtime_module();
lean_set_panic_messages(false);
res = initialize_UOR_Verify_CLI(1 /* builtin */, lean_io_mk_world());
lean_set_panic_messages(true);
lean_io_mark_end_initialization();
if (lean_io_result_is_ok(res)) {
lean_dec_ref(res);
lean_init_task_manager();
in = lean_box(0);
int i = argc;
while (i > 1) {
 lean_object* n;
 i--;
 n = lean_alloc_ctor(1,2,0); lean_ctor_set(n, 0, lean_mk_string(argv[i])); lean_ctor_set(n, 1, in);
 in = n;
}
res = _lean_main(in, lean_io_mk_world());
}
lean_finalize_task_manager();
if (lean_io_result_is_ok(res)) {
  int ret = lean_unbox_uint32(lean_io_result_get_value(res));
  lean_dec_ref(res);
  return ret;
} else {
  lean_io_result_show_error(res);
  lean_dec_ref(res);
  return 1;
}
}
#ifdef __cplusplus
}
#endif
