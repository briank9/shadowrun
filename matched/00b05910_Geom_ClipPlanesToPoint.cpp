// STATUS: 97.5% only the stack slots of the four hkVector4 temps differ (orig p@0x10 e0@0x20 e1@0x30 q@0x40); decl order has no effect
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        for (int i = 0; i < 4; i++) v[i] = a(i) - b(i);
    }
    __forceinline float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
};

extern const char g_nextIdx[5];
extern const hkReal hkMinusOne;

// FUNCTION: 00b05910
static __declspec(noinline) int Geom_ClipPlanesToPoint(const hkVector4& point, hkReal* w, const hkVector4* verts)
{
    for (int i = 0; i < 3; i++) {
        const int a = g_nextIdx[i + 2];
        const int b = g_nextIdx[i];
        if (w[a] >= 0.0f && w[b] >= 0.0f) {
            hkVector4 e0, e1, p, q;
            const hkVector4& va = verts[a]; e0.setSub4(va, verts[i]);
            const hkVector4& vb = verts[b]; e1.setSub4(vb, verts[i]);
            p.setSub4(point, verts[i]);
            q.setSub4(verts[3], verts[i]);
            const hkReal pe0 = p.dot3(e0);
            const hkReal pe1 = p.dot3(e1);
            const hkReal qe0 = q.dot3(e0);
            const hkReal qe1 = q.dot3(e1);
            if (qe0 * pe1 < qe1 * pe0) {
                w[b] = hkMinusOne;
            } else {
                w[a] = hkMinusOne;
            }
        }
    }
    if (w[0] > 0.0f) return 0;
    if (w[1] > 0.0f) return 1;
    if (w[2] > 0.0f) return 2;
    return -1;
}

int Caller(const hkVector4& p, hkReal* w, const hkVector4* v)
{
    return Geom_ClipPlanesToPoint(p, w, v);
}
