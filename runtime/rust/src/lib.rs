#[link(name = "UOR")]  // produced by Lake under .lake/build/lib
extern "C" {
    fn lean_initialize_uor(resv: usize);
    fn lean_uor_abi_version() -> u32;
    fn lean_uor_pages() -> u32;
    fn lean_uor_bytes() -> u32;
    fn lean_uor_rclasses() -> u32;
    fn lean_uor_r96_classify(b: u8) -> u8;
    fn lean_uor_phi_encode(page: u8, byte: u8) -> u32;
    fn lean_uor_phi_page(code: u32) -> u8;
    fn lean_uor_phi_byte(code: u32) -> u8;
    fn lean_uor_truth_zero(budget: u32) -> u8;
    fn lean_uor_truth_add(a: u32, b: u32) -> u8;
}

static INIT: std::sync::Once = std::sync::Once::new();

fn init() { INIT.call_once(|| unsafe { lean_initialize_uor(0) }); }

pub fn abi_version() -> u32 { init(); unsafe { lean_uor_abi_version() } }
pub fn pages() -> u32       { init(); unsafe { lean_uor_pages() } }
pub fn bytes() -> u32       { init(); unsafe { lean_uor_bytes() } }
pub fn rclasses() -> u32    { init(); unsafe { lean_uor_rclasses() } }

pub fn r96(b: u8) -> u8     { init(); unsafe { lean_uor_r96_classify(b) } }

pub fn phi_encode(p: u8, b: u8) -> u32 { init(); unsafe { lean_uor_phi_encode(p, b) } }
pub fn phi_page(code: u32) -> u8       { init(); unsafe { lean_uor_phi_page(code) } }
pub fn phi_byte(code: u32) -> u8       { init(); unsafe { lean_uor_phi_byte(code) } }

pub fn truth_zero(budget: u32) -> bool { init(); unsafe { lean_uor_truth_zero(budget) == 1 } }
pub fn truth_add(a: u32, b: u32) -> bool { init(); unsafe { lean_uor_truth_add(a, b) == 1 } }