// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Compares the angle between two directions with a limit of the given table row; mode 0 tests for below it, others for above it.
// NAME: TriangleWelding_TestDot_00a552a0
struct Vec3 {
    float x, y, z;
};

struct Row {
    float v[6];
};

extern Row g_table[];

struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
// FUNCTION: 00a552a0
hkBool __cdecl check_dot(int mode, const Vec3* a, const Vec3* b, int idx)
{
    float d = a->y * b->y + a->x * b->x + a->z * b->z;
    const float* row = g_table[idx].v;
    return mode == 0 ? d < row[0] : d > row[mode];
}
