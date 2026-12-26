// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the tolerances for building convex hulls with their usual values.
// NAME: hkGeomConvexHullTolerances_ctor_00ae8310
struct Cfg { bool on; float f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30; Cfg(); };
// FUNCTION: 00ae8310
Cfg::Cfg() {
    on = true;
    f4 = 2e-5f; f8 = 4e-6f; fc = 1e-6f; f10 = 1e-5f; f14 = 0.05f; f18 = 1e-6f; f1c = 1e-6f;
    f20 = 1e-8f; f24 = 1e-6f; f28 = 1e-4f; f2c = 1e-5f; f30 = 2e-5f;
}
