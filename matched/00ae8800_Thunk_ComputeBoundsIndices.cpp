// STATUS: MATCH
// DOES: [Physics] Looks for all triangles in a turned box with a Mopp tree.
// NAME: hkMoppObb_queryObb
// FUNCTION: 00ae8800
struct __declspec(align(16)) Bounds {
    int d[16];
    void Compute(int a1, int a2, int a3, float a4, int a5);
};
void __cdecl ThunkComputeBounds(int a1, int a2, int a3, float a4, int a5) {
    Bounds b;
    b.Compute(a1, a2, a3, a4, a5);
}
