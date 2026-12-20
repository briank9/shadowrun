// FUNCTION: 0x00ab9210
// STATUS: 30.6%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /fp:fast

struct Vec4 {
    float x, y, z, w;
};

extern "C" int __cdecl hk_floor_b3f340(float x);

struct hkLinearParametricCurve {
    char pad0[0x20];
    Vec4* m_points;
    int m_numPoints;

    void __thiscall vf02(float t, Vec4* out);
};

void __thiscall hkLinearParametricCurve::vf02(float t, Vec4* out) {
    int i;
    if (t < 0.0f) {
        i = 0;
    } else {
        i = hk_floor_b3f340(t);
    }
    if (i + 1 < m_numPoints) {
        float w = t - (float)i;
        float iw = 1.0f - w;
        Vec4* p0 = &m_points[i];
        Vec4* p1 = &m_points[i + 1];
        out->x = p1->x * w + p0->x * iw;
        out->y = p1->y * w + p0->y * iw;
        out->z = p1->z * w + p0->z * iw;
        out->w = p1->w * w + p0->w * iw;
    } else {
        Vec4* p0 = &m_points[i];
        out->x = p0->x;
        out->y = p0->y;
        out->z = p0->z;
        out->w = p0->w;
    }
}
