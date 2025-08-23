// Lean compiler output
// Module: UOR.FFI.CAPI
// Imports: Init UOR.Prime.Structure UOR.Atlas.Core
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
LEAN_EXPORT uint8_t lean_uor_phi_byte(uint32_t);
LEAN_EXPORT lean_object* l_UOR_FFI_truthAdd___boxed(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
LEAN_EXPORT uint8_t lean_uor_phi_page(uint32_t);
LEAN_EXPORT uint32_t lean_uor_bytes;
LEAN_EXPORT uint32_t lean_uor_abi_version;
LEAN_EXPORT uint8_t l_UOR_FFI_phiPage(uint32_t);
LEAN_EXPORT lean_object* l_UOR_FFI_c__phiPage___boxed(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
LEAN_EXPORT uint8_t l_UOR_FFI_phiByte(uint32_t);
LEAN_EXPORT uint8_t l_UOR_FFI_truthAdd(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_UOR_FFI_phiPage___boxed(lean_object*);
LEAN_EXPORT lean_object* l_UOR_FFI_c__truthZero___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_uor_rclasses;
LEAN_EXPORT lean_object* l_UOR_FFI_phiEncode___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t lean_uor_pages;
LEAN_EXPORT uint8_t lean_uor_r96_classify(uint8_t);
LEAN_EXPORT uint32_t l_UOR_FFI_phiEncode(uint8_t, uint8_t);
LEAN_EXPORT uint8_t l_UOR_FFI_truth(uint32_t);
uint8_t l_UOR_Prime_classifyByte(uint8_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_shiftl(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_uor_truth_add(uint32_t, uint32_t);
LEAN_EXPORT uint8_t lean_uor_truth_zero(uint32_t);
uint8_t lean_uint8_of_nat(lean_object*);
LEAN_EXPORT lean_object* l_UOR_FFI_phiByte___boxed(lean_object*);
LEAN_EXPORT lean_object* l_UOR_FFI_c__phiByte___boxed(lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
LEAN_EXPORT uint32_t lean_uor_phi_encode(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_UOR_FFI_truth___boxed(lean_object*);
LEAN_EXPORT lean_object* l_UOR_FFI_c__truthAdd___boxed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_UOR_FFI_c__phiEncode___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_UOR_FFI_abiVersion;
LEAN_EXPORT lean_object* l_UOR_FFI_c__r96___boxed(lean_object*);
static uint32_t _init_l_UOR_FFI_abiVersion() {
_start:
{
uint32_t x_1; 
x_1 = 1;
return x_1;
}
}
LEAN_EXPORT uint32_t l_UOR_FFI_phiEncode(uint8_t x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; uint32_t x_8; 
x_3 = lean_uint8_to_nat(x_1);
x_4 = lean_unsigned_to_nat(8u);
x_5 = lean_nat_shiftl(x_3, x_4);
lean_dec(x_3);
x_6 = lean_uint8_to_nat(x_2);
x_7 = lean_nat_add(x_5, x_6);
lean_dec(x_6);
lean_dec(x_5);
x_8 = lean_uint32_of_nat(x_7);
lean_dec(x_7);
return x_8;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_phiEncode___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint32_t x_5; lean_object* x_6; 
x_3 = lean_unbox(x_1);
lean_dec(x_1);
x_4 = lean_unbox(x_2);
lean_dec(x_2);
x_5 = l_UOR_FFI_phiEncode(x_3, x_4);
x_6 = lean_box_uint32(x_5);
return x_6;
}
}
LEAN_EXPORT uint8_t l_UOR_FFI_phiPage(uint32_t x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_7; 
x_2 = lean_uint32_to_nat(x_1);
x_3 = lean_unsigned_to_nat(8u);
x_4 = lean_nat_shiftr(x_2, x_3);
lean_dec(x_2);
x_5 = lean_unsigned_to_nat(48u);
x_6 = lean_nat_mod(x_4, x_5);
lean_dec(x_4);
x_7 = lean_uint8_of_nat(x_6);
lean_dec(x_6);
return x_7;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_phiPage___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = l_UOR_FFI_phiPage(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t l_UOR_FFI_phiByte(uint32_t x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_2 = lean_uint32_to_nat(x_1);
x_3 = lean_unsigned_to_nat(256u);
x_4 = lean_nat_mod(x_2, x_3);
lean_dec(x_2);
x_5 = lean_uint8_of_nat(x_4);
lean_dec(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_phiByte___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = l_UOR_FFI_phiByte(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t l_UOR_FFI_truth(uint32_t x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; 
x_2 = 0;
x_3 = lean_uint32_dec_eq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_truth___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = l_UOR_FFI_truth(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t l_UOR_FFI_truthAdd(uint32_t x_1, uint32_t x_2) {
_start:
{
uint32_t x_3; uint32_t x_4; uint8_t x_5; 
x_3 = lean_uint32_add(x_1, x_2);
x_4 = 0;
x_5 = lean_uint32_dec_eq(x_3, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_truthAdd___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint32_t x_3; uint32_t x_4; uint8_t x_5; lean_object* x_6; 
x_3 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_4 = lean_unbox_uint32(x_2);
lean_dec(x_2);
x_5 = l_UOR_FFI_truthAdd(x_3, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
static uint32_t _init_lean_uor_abi_version() {
_start:
{
uint32_t x_1; 
x_1 = 1;
return x_1;
}
}
static uint32_t _init_lean_uor_pages() {
_start:
{
uint32_t x_1; 
x_1 = 48;
return x_1;
}
}
static uint32_t _init_lean_uor_bytes() {
_start:
{
uint32_t x_1; 
x_1 = 256;
return x_1;
}
}
static uint32_t _init_lean_uor_rclasses() {
_start:
{
uint32_t x_1; 
x_1 = 96;
return x_1;
}
}
LEAN_EXPORT uint8_t lean_uor_r96_classify(uint8_t x_1) {
_start:
{
uint8_t x_2; 
x_2 = l_UOR_Prime_classifyByte(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_c__r96___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox(x_1);
lean_dec(x_1);
x_3 = lean_uor_r96_classify(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint32_t lean_uor_phi_encode(uint8_t x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; uint32_t x_8; 
x_3 = lean_uint8_to_nat(x_1);
x_4 = lean_unsigned_to_nat(8u);
x_5 = lean_nat_shiftl(x_3, x_4);
lean_dec(x_3);
x_6 = lean_uint8_to_nat(x_2);
x_7 = lean_nat_add(x_5, x_6);
lean_dec(x_6);
lean_dec(x_5);
x_8 = lean_uint32_of_nat(x_7);
lean_dec(x_7);
return x_8;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_c__phiEncode___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint32_t x_5; lean_object* x_6; 
x_3 = lean_unbox(x_1);
lean_dec(x_1);
x_4 = lean_unbox(x_2);
lean_dec(x_2);
x_5 = lean_uor_phi_encode(x_3, x_4);
x_6 = lean_box_uint32(x_5);
return x_6;
}
}
LEAN_EXPORT uint8_t lean_uor_phi_page(uint32_t x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_7; 
x_2 = lean_uint32_to_nat(x_1);
x_3 = lean_unsigned_to_nat(8u);
x_4 = lean_nat_shiftr(x_2, x_3);
lean_dec(x_2);
x_5 = lean_unsigned_to_nat(48u);
x_6 = lean_nat_mod(x_4, x_5);
lean_dec(x_4);
x_7 = lean_uint8_of_nat(x_6);
lean_dec(x_6);
return x_7;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_c__phiPage___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = lean_uor_phi_page(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lean_uor_phi_byte(uint32_t x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_2 = lean_uint32_to_nat(x_1);
x_3 = lean_unsigned_to_nat(256u);
x_4 = lean_nat_mod(x_2, x_3);
lean_dec(x_2);
x_5 = lean_uint8_of_nat(x_4);
lean_dec(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_c__phiByte___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = lean_uor_phi_byte(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lean_uor_truth_zero(uint32_t x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; 
x_2 = 0;
x_3 = lean_uint32_dec_eq(x_1, x_2);
if (x_3 == 0)
{
uint8_t x_4; 
x_4 = 0;
return x_4;
}
else
{
uint8_t x_5; 
x_5 = 1;
return x_5;
}
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_c__truthZero___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = lean_uor_truth_zero(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lean_uor_truth_add(uint32_t x_1, uint32_t x_2) {
_start:
{
uint32_t x_3; uint32_t x_4; uint8_t x_5; 
x_3 = lean_uint32_add(x_1, x_2);
x_4 = 0;
x_5 = lean_uint32_dec_eq(x_3, x_4);
if (x_5 == 0)
{
uint8_t x_6; 
x_6 = 0;
return x_6;
}
else
{
uint8_t x_7; 
x_7 = 1;
return x_7;
}
}
}
LEAN_EXPORT lean_object* l_UOR_FFI_c__truthAdd___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint32_t x_3; uint32_t x_4; uint8_t x_5; lean_object* x_6; 
x_3 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_4 = lean_unbox_uint32(x_2);
lean_dec(x_2);
x_5 = lean_uor_truth_add(x_3, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
lean_object* initialize_Init(uint8_t builtin, lean_object*);
lean_object* initialize_UOR_Prime_Structure(uint8_t builtin, lean_object*);
lean_object* initialize_UOR_Atlas_Core(uint8_t builtin, lean_object*);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_UOR_FFI_CAPI(uint8_t builtin, lean_object* w) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_UOR_Prime_Structure(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_UOR_Atlas_Core(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_UOR_FFI_abiVersion = _init_l_UOR_FFI_abiVersion();
lean_uor_abi_version = _init_lean_uor_abi_version();
lean_uor_pages = _init_lean_uor_pages();
lean_uor_bytes = _init_lean_uor_bytes();
lean_uor_rclasses = _init_lean_uor_rclasses();
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
