// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Turns a value over into another range by the sign of a second one (Probably: an angle of a full turn).
// NAME: hkGeomHull_WrapAngle_00b2a5d0
// Havok x87 float helper: a < 0 -> C1 - b; else b <= 0 -> C2 - b; else b. Constants are extern const doubles.
extern const double g_hk_b2a5d0_c1;
extern const double g_hk_b2a5d0_c2;

// FUNCTION: 00b2a5d0
float __cdecl Havok_FUN_00b2a5d0(float a, float b) {
    if (a < 0.0f) {
        float r = (float)(g_hk_b2a5d0_c1 - b);
        return r;
    }
    float r;
    if (b > 0.0f) r = b;
    else r = (float)(g_hk_b2a5d0_c2 - b);
    return r;
}
