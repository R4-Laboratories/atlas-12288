import UOR.Prime.Structure
import UOR.Atlas.Core

namespace UOR.FFI

open UOR.Prime
open UOR.Atlas

/-- ABI version to help gate breaking changes. -/
def abiVersion : UInt32 := 1

/-- Pack (page, byte) as a 32-bit code: (page << 8) | byte. -/
@[inline] def phiEncode (page : UInt8) (byte : UInt8) : UInt32 :=
  UInt32.ofNat ((page.toNat <<< 8) + byte.toNat)

/-- Extract page from a 32-bit code, reduced mod 48 for safety. -/
@[inline] def phiPage (code : UInt32) : UInt8 :=
  UInt8.ofNat ((code.toNat >>> 8) % Pages)

/-- Extract byte from a 32-bit code (lowest 8 bits). -/
@[inline] def phiByte (code : UInt32) : UInt8 :=
  UInt8.ofNat (code.toNat % Bytes)

/-- Truth ≙ conservation: true iff budget is 0. -/
@[inline] def truth (β : UInt32) : Bool := β == 0

/-- Truth addition law: Truth(a + b) ↔ (Truth a ∧ Truth b) — exposed as a predicate. -/
@[inline] def truthAdd (a b : UInt32) : Bool := (a + b == 0)

/-! ### EXPORTS (C ABI)
All exported symbols are prefixed `lean_` to align with Lean's default toolchain conventions.
-/

/-- ABI version. -/
@[export lean_uor_abi_version]
def c_abiVersion : UInt32 := abiVersion

/-- Constants (Pages, Bytes, R96). -/
@[export lean_uor_pages]   def c_pages   : UInt32 := UInt32.ofNat Pages
@[export lean_uor_bytes]   def c_bytes   : UInt32 := UInt32.ofNat Bytes
@[export lean_uor_rclasses] def c_rclasses : UInt32 := UInt32.ofNat R96

/-- R96 classifier: byte → class in [0,95]. -/
@[export lean_uor_r96_classify]
def c_r96 (b : @& UInt8) : UInt8 := classifyByte b

/-- Pack/unpack boundary codes. -/
@[export lean_uor_phi_encode]
def c_phiEncode (page : @& UInt8) (byte : @& UInt8) : UInt32 := phiEncode page byte

@[export lean_uor_phi_page]
def c_phiPage (code : @& UInt32) : UInt8 := phiPage code

@[export lean_uor_phi_byte]
def c_phiByte (code : @& UInt32) : UInt8 := phiByte code

/-- Truth & budget helpers. -/
@[export lean_uor_truth_zero]
def c_truthZero (β : @& UInt32) : UInt8 := if truth β then (1 : UInt8) else 0

@[export lean_uor_truth_add]
def c_truthAdd (a : @& UInt32) (b : @& UInt32) : UInt8 :=
  if truthAdd a b then (1 : UInt8) else 0

end UOR.FFI