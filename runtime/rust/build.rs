use std::env;
use std::path::PathBuf;

fn main() {
    // Tell cargo to look for shared libraries in the Lean build directory
    let project_root = env::var("CARGO_MANIFEST_DIR")
        .map(PathBuf::from)
        .unwrap()
        .parent()
        .unwrap()
        .parent()
        .unwrap()
        .to_path_buf();
    
    let lib_path = project_root.join(".lake/build/lib");
    
    println!("cargo:rustc-link-search=native={}", lib_path.display());
    println!("cargo:rustc-link-lib=static=UOR");
    println!("cargo:rustc-link-lib=dylib=Lean");
    println!("cargo:rustc-link-lib=dylib=pthread");
    println!("cargo:rustc-link-lib=dylib=dl");
    
    // Re-run if the library changes
    println!("cargo:rerun-if-changed={}/libUOR.a", lib_path.display());
}