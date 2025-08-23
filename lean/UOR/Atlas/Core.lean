import UOR.Prime.Structure

namespace UOR.Atlas

open UOR.Prime

/-- Φ-Atlas-12288 surface: boundary indices + a trivial Φ. -/
structure Core where
  pages  : Nat := Pages
  bytes  : Nat := Bytes
  rclasses : Nat := R96

/-- The canonical instance. -/
def phiAtlas12288 : Core := {}

end UOR.Atlas