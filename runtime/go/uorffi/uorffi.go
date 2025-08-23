package uorffi

/*
#cgo CFLAGS: -I../../ffi/c
#cgo LDFLAGS: -L${SRCDIR}/../../../.lake/build/lib -lUOR -lLean
#include "uor_ffi.h"
*/
import "C"
import "sync"

var initOnce sync.Once

func Init() { initOnce.Do(func() { C.lean_initialize_uor(0) }) }

func AbiVersion() uint32 { Init(); return uint32(C.lean_uor_abi_version()) }
func Pages() uint32      { Init(); return uint32(C.lean_uor_pages()) }
func Bytes() uint32      { Init(); return uint32(C.lean_uor_bytes()) }
func RClasses() uint32   { Init(); return uint32(C.lean_uor_rclasses()) }

func R96(b byte) byte { Init(); return byte(C.lean_uor_r96_classify(C.uchar(b))) }

func PhiEncode(page, by byte) uint32 { Init(); return uint32(C.lean_uor_phi_encode(C.uchar(page), C.uchar(by))) }
func PhiPage(code uint32) byte       { Init(); return byte(C.lean_uor_phi_page(C.uint(code))) }
func PhiByte(code uint32) byte       { Init(); return byte(C.lean_uor_phi_byte(C.uint(code))) }

func TruthZero(budget uint32) bool { Init(); return C.lean_uor_truth_zero(C.uint(budget)) == 1 }
func TruthAdd(a, b uint32) bool    { Init(); return C.lean_uor_truth_add(C.uint(a), C.uint(b)) == 1 }