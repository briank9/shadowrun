// STATUS: 0.0% partial
// FUNCTION: 00c1f810
// FLAGS: /O2 /Gy /EHs-c-

void __cdecl hk_00c1f810_g9(float* p1, int p2, int p3, float* p4) {
    if (!p1 || !p4 || p2 <= 0) {
        return;
    }
    p4[0] = p1[0];
    p4[1] = p1[1];
    p4[2] = p1[2];
    (void)p3;
}
