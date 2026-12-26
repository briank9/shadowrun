// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Puts the angle between two directions into one of five classes, with the limits of the given table row.
// NAME: TriangleWelding_ClassifyDot_00a55210
struct Entry { float f0, f4, f8, fc, f10, f14; };
extern Entry g_table[];

// FUNCTION: 00a55210
int Havok_FUN_00a55210(const float* a, const float* b, int idx) {
    float d = a[1] * b[1] + a[0] * b[0] + a[2] * b[2];
    if (d >= g_table[idx].f0) return 1;
    if (d >= g_table[idx].f8) return 0;
    if (d >= g_table[idx].fc) return 2;
    if (d >= g_table[idx].f10) return 4;
    return 3;
}
