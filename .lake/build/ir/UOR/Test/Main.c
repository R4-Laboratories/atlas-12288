// Lean compiler output
// Module: UOR.Test.Main
// Imports: Init UOR.Test.PrimeStructureTest UOR.Test.AtlasCoreTest UOR.Test.FFITest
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
static lean_object* l_main___redArg___closed__2;
LEAN_EXPORT lean_object* _lean_main(lean_object*, lean_object*);
lean_object* l_UOR_Test_FFI_runAllTests(lean_object*);
static lean_object* l_main___redArg___closed__5;
lean_object* l_UOR_Test_AtlasCore_runAllTests(lean_object*);
lean_object* l_UOR_Test_PrimeStructure_runAllTests(lean_object*);
LEAN_EXPORT lean_object* l_main___redArg(lean_object*);
static lean_object* l_main___redArg___closed__6;
static lean_object* l_main___redArg___closed__3;
static lean_object* l_main___redArg___closed__0;
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t l_instDecidableNot___redArg(uint8_t);
static lean_object* l_main___redArg___closed__7;
static lean_object* l_main___redArg___closed__4;
lean_object* l_IO_println___at___UOR_Test_runTestSuite_spec__0(lean_object*, lean_object*);
static lean_object* l_main___redArg___closed__1;
static lean_object* _init_l_main___redArg___closed__0() {
_start:
{
lean_object* x_1; 
x_1 = lean_mk_string_unchecked("═══════════════════════════════════════", 117, 39);
return x_1;
}
}
static lean_object* _init_l_main___redArg___closed__1() {
_start:
{
lean_object* x_1; 
x_1 = lean_mk_string_unchecked("    UOR Prime Structure Test Suite", 34, 34);
return x_1;
}
}
static lean_object* _init_l_main___redArg___closed__2() {
_start:
{
lean_object* x_1; 
x_1 = lean_mk_string_unchecked("", 0, 0);
return x_1;
}
}
static lean_object* _init_l_main___redArg___closed__3() {
_start:
{
lean_object* x_1; 
x_1 = lean_mk_string_unchecked("▶ Prime Structure Tests", 25, 23);
return x_1;
}
}
static lean_object* _init_l_main___redArg___closed__4() {
_start:
{
lean_object* x_1; 
x_1 = lean_mk_string_unchecked("❌ SOME TESTS FAILED", 21, 19);
return x_1;
}
}
static lean_object* _init_l_main___redArg___closed__5() {
_start:
{
lean_object* x_1; 
x_1 = lean_mk_string_unchecked("✅ ALL TEST SUITES PASSED", 26, 24);
return x_1;
}
}
static lean_object* _init_l_main___redArg___closed__6() {
_start:
{
lean_object* x_1; 
x_1 = lean_mk_string_unchecked("▶ FFI Export Tests", 20, 18);
return x_1;
}
}
static lean_object* _init_l_main___redArg___closed__7() {
_start:
{
lean_object* x_1; 
x_1 = lean_mk_string_unchecked("▶ Atlas Core Tests", 20, 18);
return x_1;
}
}
LEAN_EXPORT lean_object* l_main___redArg(lean_object* x_1) {
_start:
{
lean_object* x_2; uint32_t x_3; lean_object* x_4; lean_object* x_17; 
x_2 = l_main___redArg___closed__0;
x_17 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_2, x_1);
if (lean_obj_tag(x_17) == 0)
{
lean_object* x_18; lean_object* x_19; lean_object* x_20; 
x_18 = lean_ctor_get(x_17, 1);
lean_inc(x_18);
lean_dec(x_17);
x_19 = l_main___redArg___closed__1;
x_20 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_19, x_18);
if (lean_obj_tag(x_20) == 0)
{
lean_object* x_21; lean_object* x_22; 
x_21 = lean_ctor_get(x_20, 1);
lean_inc(x_21);
lean_dec(x_20);
x_22 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_2, x_21);
if (lean_obj_tag(x_22) == 0)
{
lean_object* x_23; lean_object* x_24; lean_object* x_25; 
x_23 = lean_ctor_get(x_22, 1);
lean_inc(x_23);
lean_dec(x_22);
x_24 = l_main___redArg___closed__2;
x_25 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_24, x_23);
if (lean_obj_tag(x_25) == 0)
{
lean_object* x_26; lean_object* x_27; lean_object* x_28; 
x_26 = lean_ctor_get(x_25, 1);
lean_inc(x_26);
lean_dec(x_25);
x_27 = l_main___redArg___closed__3;
x_28 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_27, x_26);
if (lean_obj_tag(x_28) == 0)
{
lean_object* x_29; lean_object* x_30; 
x_29 = lean_ctor_get(x_28, 1);
lean_inc(x_29);
lean_dec(x_28);
x_30 = l_UOR_Test_PrimeStructure_runAllTests(x_29);
if (lean_obj_tag(x_30) == 0)
{
lean_object* x_31; lean_object* x_32; uint32_t x_33; uint32_t x_34; lean_object* x_35; uint32_t x_64; lean_object* x_65; uint32_t x_87; uint32_t x_109; uint8_t x_110; uint8_t x_111; 
x_31 = lean_ctor_get(x_30, 0);
lean_inc(x_31);
x_32 = lean_ctor_get(x_30, 1);
lean_inc(x_32);
lean_dec(x_30);
x_33 = 0;
x_109 = lean_unbox_uint32(x_31);
lean_dec(x_31);
x_110 = lean_uint32_dec_eq(x_109, x_33);
x_111 = l_instDecidableNot___redArg(x_110);
if (x_111 == 0)
{
x_87 = x_33;
goto block_108;
}
else
{
uint32_t x_112; 
x_112 = 1;
x_87 = x_112;
goto block_108;
}
block_63:
{
lean_object* x_36; 
x_36 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_24, x_35);
if (lean_obj_tag(x_36) == 0)
{
lean_object* x_37; lean_object* x_38; 
x_37 = lean_ctor_get(x_36, 1);
lean_inc(x_37);
lean_dec(x_36);
x_38 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_2, x_37);
if (lean_obj_tag(x_38) == 0)
{
lean_object* x_39; uint8_t x_40; 
x_39 = lean_ctor_get(x_38, 1);
lean_inc(x_39);
lean_dec(x_38);
x_40 = lean_uint32_dec_eq(x_34, x_33);
if (x_40 == 0)
{
lean_object* x_41; lean_object* x_42; 
x_41 = l_main___redArg___closed__4;
x_42 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_41, x_39);
if (lean_obj_tag(x_42) == 0)
{
lean_object* x_43; 
x_43 = lean_ctor_get(x_42, 1);
lean_inc(x_43);
lean_dec(x_42);
x_3 = x_34;
x_4 = x_43;
goto block_16;
}
else
{
uint8_t x_44; 
x_44 = !lean_is_exclusive(x_42);
if (x_44 == 0)
{
return x_42;
}
else
{
lean_object* x_45; lean_object* x_46; lean_object* x_47; 
x_45 = lean_ctor_get(x_42, 0);
x_46 = lean_ctor_get(x_42, 1);
lean_inc(x_46);
lean_inc(x_45);
lean_dec(x_42);
x_47 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_47, 0, x_45);
lean_ctor_set(x_47, 1, x_46);
return x_47;
}
}
}
else
{
lean_object* x_48; lean_object* x_49; 
x_48 = l_main___redArg___closed__5;
x_49 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_48, x_39);
if (lean_obj_tag(x_49) == 0)
{
lean_object* x_50; 
x_50 = lean_ctor_get(x_49, 1);
lean_inc(x_50);
lean_dec(x_49);
x_3 = x_34;
x_4 = x_50;
goto block_16;
}
else
{
uint8_t x_51; 
x_51 = !lean_is_exclusive(x_49);
if (x_51 == 0)
{
return x_49;
}
else
{
lean_object* x_52; lean_object* x_53; lean_object* x_54; 
x_52 = lean_ctor_get(x_49, 0);
x_53 = lean_ctor_get(x_49, 1);
lean_inc(x_53);
lean_inc(x_52);
lean_dec(x_49);
x_54 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_54, 0, x_52);
lean_ctor_set(x_54, 1, x_53);
return x_54;
}
}
}
}
else
{
uint8_t x_55; 
x_55 = !lean_is_exclusive(x_38);
if (x_55 == 0)
{
return x_38;
}
else
{
lean_object* x_56; lean_object* x_57; lean_object* x_58; 
x_56 = lean_ctor_get(x_38, 0);
x_57 = lean_ctor_get(x_38, 1);
lean_inc(x_57);
lean_inc(x_56);
lean_dec(x_38);
x_58 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_58, 0, x_56);
lean_ctor_set(x_58, 1, x_57);
return x_58;
}
}
}
else
{
uint8_t x_59; 
x_59 = !lean_is_exclusive(x_36);
if (x_59 == 0)
{
return x_36;
}
else
{
lean_object* x_60; lean_object* x_61; lean_object* x_62; 
x_60 = lean_ctor_get(x_36, 0);
x_61 = lean_ctor_get(x_36, 1);
lean_inc(x_61);
lean_inc(x_60);
lean_dec(x_36);
x_62 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_62, 0, x_60);
lean_ctor_set(x_62, 1, x_61);
return x_62;
}
}
}
block_86:
{
lean_object* x_66; 
x_66 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_24, x_65);
if (lean_obj_tag(x_66) == 0)
{
lean_object* x_67; lean_object* x_68; lean_object* x_69; 
x_67 = lean_ctor_get(x_66, 1);
lean_inc(x_67);
lean_dec(x_66);
x_68 = l_main___redArg___closed__6;
x_69 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_68, x_67);
if (lean_obj_tag(x_69) == 0)
{
lean_object* x_70; lean_object* x_71; 
x_70 = lean_ctor_get(x_69, 1);
lean_inc(x_70);
lean_dec(x_69);
x_71 = l_UOR_Test_FFI_runAllTests(x_70);
if (lean_obj_tag(x_71) == 0)
{
lean_object* x_72; lean_object* x_73; uint32_t x_74; uint8_t x_75; uint8_t x_76; 
x_72 = lean_ctor_get(x_71, 0);
lean_inc(x_72);
x_73 = lean_ctor_get(x_71, 1);
lean_inc(x_73);
lean_dec(x_71);
x_74 = lean_unbox_uint32(x_72);
lean_dec(x_72);
x_75 = lean_uint32_dec_eq(x_74, x_33);
x_76 = l_instDecidableNot___redArg(x_75);
if (x_76 == 0)
{
x_34 = x_64;
x_35 = x_73;
goto block_63;
}
else
{
uint32_t x_77; 
x_77 = 1;
x_34 = x_77;
x_35 = x_73;
goto block_63;
}
}
else
{
return x_71;
}
}
else
{
uint8_t x_78; 
x_78 = !lean_is_exclusive(x_69);
if (x_78 == 0)
{
return x_69;
}
else
{
lean_object* x_79; lean_object* x_80; lean_object* x_81; 
x_79 = lean_ctor_get(x_69, 0);
x_80 = lean_ctor_get(x_69, 1);
lean_inc(x_80);
lean_inc(x_79);
lean_dec(x_69);
x_81 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_81, 0, x_79);
lean_ctor_set(x_81, 1, x_80);
return x_81;
}
}
}
else
{
uint8_t x_82; 
x_82 = !lean_is_exclusive(x_66);
if (x_82 == 0)
{
return x_66;
}
else
{
lean_object* x_83; lean_object* x_84; lean_object* x_85; 
x_83 = lean_ctor_get(x_66, 0);
x_84 = lean_ctor_get(x_66, 1);
lean_inc(x_84);
lean_inc(x_83);
lean_dec(x_66);
x_85 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_85, 0, x_83);
lean_ctor_set(x_85, 1, x_84);
return x_85;
}
}
}
block_108:
{
lean_object* x_88; 
x_88 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_24, x_32);
if (lean_obj_tag(x_88) == 0)
{
lean_object* x_89; lean_object* x_90; lean_object* x_91; 
x_89 = lean_ctor_get(x_88, 1);
lean_inc(x_89);
lean_dec(x_88);
x_90 = l_main___redArg___closed__7;
x_91 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_90, x_89);
if (lean_obj_tag(x_91) == 0)
{
lean_object* x_92; lean_object* x_93; 
x_92 = lean_ctor_get(x_91, 1);
lean_inc(x_92);
lean_dec(x_91);
x_93 = l_UOR_Test_AtlasCore_runAllTests(x_92);
if (lean_obj_tag(x_93) == 0)
{
lean_object* x_94; lean_object* x_95; uint32_t x_96; uint8_t x_97; uint8_t x_98; 
x_94 = lean_ctor_get(x_93, 0);
lean_inc(x_94);
x_95 = lean_ctor_get(x_93, 1);
lean_inc(x_95);
lean_dec(x_93);
x_96 = lean_unbox_uint32(x_94);
lean_dec(x_94);
x_97 = lean_uint32_dec_eq(x_96, x_33);
x_98 = l_instDecidableNot___redArg(x_97);
if (x_98 == 0)
{
x_64 = x_87;
x_65 = x_95;
goto block_86;
}
else
{
uint32_t x_99; 
x_99 = 1;
x_64 = x_99;
x_65 = x_95;
goto block_86;
}
}
else
{
return x_93;
}
}
else
{
uint8_t x_100; 
x_100 = !lean_is_exclusive(x_91);
if (x_100 == 0)
{
return x_91;
}
else
{
lean_object* x_101; lean_object* x_102; lean_object* x_103; 
x_101 = lean_ctor_get(x_91, 0);
x_102 = lean_ctor_get(x_91, 1);
lean_inc(x_102);
lean_inc(x_101);
lean_dec(x_91);
x_103 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_103, 0, x_101);
lean_ctor_set(x_103, 1, x_102);
return x_103;
}
}
}
else
{
uint8_t x_104; 
x_104 = !lean_is_exclusive(x_88);
if (x_104 == 0)
{
return x_88;
}
else
{
lean_object* x_105; lean_object* x_106; lean_object* x_107; 
x_105 = lean_ctor_get(x_88, 0);
x_106 = lean_ctor_get(x_88, 1);
lean_inc(x_106);
lean_inc(x_105);
lean_dec(x_88);
x_107 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_107, 0, x_105);
lean_ctor_set(x_107, 1, x_106);
return x_107;
}
}
}
}
else
{
return x_30;
}
}
else
{
uint8_t x_113; 
x_113 = !lean_is_exclusive(x_28);
if (x_113 == 0)
{
return x_28;
}
else
{
lean_object* x_114; lean_object* x_115; lean_object* x_116; 
x_114 = lean_ctor_get(x_28, 0);
x_115 = lean_ctor_get(x_28, 1);
lean_inc(x_115);
lean_inc(x_114);
lean_dec(x_28);
x_116 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_116, 0, x_114);
lean_ctor_set(x_116, 1, x_115);
return x_116;
}
}
}
else
{
uint8_t x_117; 
x_117 = !lean_is_exclusive(x_25);
if (x_117 == 0)
{
return x_25;
}
else
{
lean_object* x_118; lean_object* x_119; lean_object* x_120; 
x_118 = lean_ctor_get(x_25, 0);
x_119 = lean_ctor_get(x_25, 1);
lean_inc(x_119);
lean_inc(x_118);
lean_dec(x_25);
x_120 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_120, 0, x_118);
lean_ctor_set(x_120, 1, x_119);
return x_120;
}
}
}
else
{
uint8_t x_121; 
x_121 = !lean_is_exclusive(x_22);
if (x_121 == 0)
{
return x_22;
}
else
{
lean_object* x_122; lean_object* x_123; lean_object* x_124; 
x_122 = lean_ctor_get(x_22, 0);
x_123 = lean_ctor_get(x_22, 1);
lean_inc(x_123);
lean_inc(x_122);
lean_dec(x_22);
x_124 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_124, 0, x_122);
lean_ctor_set(x_124, 1, x_123);
return x_124;
}
}
}
else
{
uint8_t x_125; 
x_125 = !lean_is_exclusive(x_20);
if (x_125 == 0)
{
return x_20;
}
else
{
lean_object* x_126; lean_object* x_127; lean_object* x_128; 
x_126 = lean_ctor_get(x_20, 0);
x_127 = lean_ctor_get(x_20, 1);
lean_inc(x_127);
lean_inc(x_126);
lean_dec(x_20);
x_128 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_128, 0, x_126);
lean_ctor_set(x_128, 1, x_127);
return x_128;
}
}
}
else
{
uint8_t x_129; 
x_129 = !lean_is_exclusive(x_17);
if (x_129 == 0)
{
return x_17;
}
else
{
lean_object* x_130; lean_object* x_131; lean_object* x_132; 
x_130 = lean_ctor_get(x_17, 0);
x_131 = lean_ctor_get(x_17, 1);
lean_inc(x_131);
lean_inc(x_130);
lean_dec(x_17);
x_132 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_132, 0, x_130);
lean_ctor_set(x_132, 1, x_131);
return x_132;
}
}
block_16:
{
lean_object* x_5; 
x_5 = l_IO_println___at___UOR_Test_runTestSuite_spec__0(x_2, x_4);
if (lean_obj_tag(x_5) == 0)
{
uint8_t x_6; 
x_6 = !lean_is_exclusive(x_5);
if (x_6 == 0)
{
lean_object* x_7; lean_object* x_8; 
x_7 = lean_ctor_get(x_5, 0);
lean_dec(x_7);
x_8 = lean_box_uint32(x_3);
lean_ctor_set(x_5, 0, x_8);
return x_5;
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; 
x_9 = lean_ctor_get(x_5, 1);
lean_inc(x_9);
lean_dec(x_5);
x_10 = lean_box_uint32(x_3);
x_11 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_11, 0, x_10);
lean_ctor_set(x_11, 1, x_9);
return x_11;
}
}
else
{
uint8_t x_12; 
x_12 = !lean_is_exclusive(x_5);
if (x_12 == 0)
{
return x_5;
}
else
{
lean_object* x_13; lean_object* x_14; lean_object* x_15; 
x_13 = lean_ctor_get(x_5, 0);
x_14 = lean_ctor_get(x_5, 1);
lean_inc(x_14);
lean_inc(x_13);
lean_dec(x_5);
x_15 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_15, 0, x_13);
lean_ctor_set(x_15, 1, x_14);
return x_15;
}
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
lean_object* initialize_UOR_Test_PrimeStructureTest(uint8_t builtin, lean_object*);
lean_object* initialize_UOR_Test_AtlasCoreTest(uint8_t builtin, lean_object*);
lean_object* initialize_UOR_Test_FFITest(uint8_t builtin, lean_object*);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_UOR_Test_Main(uint8_t builtin, lean_object* w) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_UOR_Test_PrimeStructureTest(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_UOR_Test_AtlasCoreTest(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_UOR_Test_FFITest(builtin, lean_io_mk_world());
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_main___redArg___closed__0 = _init_l_main___redArg___closed__0();
lean_mark_persistent(l_main___redArg___closed__0);
l_main___redArg___closed__1 = _init_l_main___redArg___closed__1();
lean_mark_persistent(l_main___redArg___closed__1);
l_main___redArg___closed__2 = _init_l_main___redArg___closed__2();
lean_mark_persistent(l_main___redArg___closed__2);
l_main___redArg___closed__3 = _init_l_main___redArg___closed__3();
lean_mark_persistent(l_main___redArg___closed__3);
l_main___redArg___closed__4 = _init_l_main___redArg___closed__4();
lean_mark_persistent(l_main___redArg___closed__4);
l_main___redArg___closed__5 = _init_l_main___redArg___closed__5();
lean_mark_persistent(l_main___redArg___closed__5);
l_main___redArg___closed__6 = _init_l_main___redArg___closed__6();
lean_mark_persistent(l_main___redArg___closed__6);
l_main___redArg___closed__7 = _init_l_main___redArg___closed__7();
lean_mark_persistent(l_main___redArg___closed__7);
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
res = initialize_UOR_Test_Main(1 /* builtin */, lean_io_mk_world());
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
