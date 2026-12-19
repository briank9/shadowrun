// FUNCTION: 0x00bee170
// STATUS: 0.0% (draft partial; Havok hk_00bee170 (3242B))
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void Havok_hk_00bee170(int a1, float* a2, int a3, int a4, int a5, int* a6, int a7, int a8) {
    (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8;
    float s = a2 ? a2[0] : 0.0f;
    if (a6 && s > 0.0f) {
        a6[0] = a3;
    }
}
