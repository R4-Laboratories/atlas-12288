import Lake
open Lake DSL

package «uor-ffi» where
  -- Build as a library that other languages link against.

@[default_target]
lean_lib UOR where
  -- Root namespace for the Lean library
  roots := #[`UOR]
  srcDir := "lean"

lean_exe «uor-verify» where
  root := `UOR.Verify.CLI
  srcDir := "lean"

lean_exe «uor-test» where
  root := `UOR.Test.Main
  srcDir := "lean"