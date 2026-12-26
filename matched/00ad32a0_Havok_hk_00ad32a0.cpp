// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constraint atom: notes the speeds of both bodies in global values before the constraint is worked out (kind 0x17).
// NAME: hkSoftContactModifier_SaveVelocities
extern float g_bufA[8];
extern float g_bufB[8];

// FUNCTION: 00ad32a0
void __stdcall Havok_hk_00ad32a0(int p1, int p2, const float* a, int p4, const float* b) {
    g_bufA[0] = a[0];
    g_bufA[1] = a[1];
    g_bufA[2] = a[2];
    g_bufA[3] = a[3];
    g_bufA[4] = a[4];
    g_bufA[5] = a[5];
    g_bufA[6] = a[6];
    g_bufA[7] = a[7];
    g_bufB[0] = b[0];
    g_bufB[1] = b[1];
    g_bufB[2] = b[2];
    g_bufB[3] = b[3];
    g_bufB[4] = b[4];
    g_bufB[5] = b[5];
    g_bufB[6] = b[6];
    g_bufB[7] = b[7];
}
