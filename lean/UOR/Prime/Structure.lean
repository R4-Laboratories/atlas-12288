namespace UOR.Prime

/-- Boundary sizes (Prime Structure). -/
def Pages  : Nat := 48
def Bytes  : Nat := 256
def R96    : Nat := 96

/-- R96 classifier on a raw byte. Returns a number in [0,95]. -/
def classifyByte (b : UInt8) : UInt8 :=
  UInt8.ofNat (b.toNat % R96)

end UOR.Prime