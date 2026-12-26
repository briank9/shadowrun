// STATUS: MATCH
// FUNCTION: 0x00ad3340
// FLAGS: /O2 /Gy
// DOES: [Physics] Constraint atom: after a constraint was worked out, blends the speeds of both bodies with the noted ones by a factor (kind 0x17).
// NAME: hkSoftContactModifier_BlendVelocities

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, float t) {
        float const& s = 1.0f - t;
        x = a.x * t + s * b.x;
        y = a.y * t + s * b.y;
        z = a.z * t + s * b.z;
        w = a.w * t + s * b.w;
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

extern hkVector4 g_v0;
extern hkVector4 g_v1;
extern hkVector4 g_v2;
extern hkVector4 g_v3;

struct hk_00ad3340_cls {
    char pad00[0x20];
    float m_alpha; // +0x20

    void vf(int a1, int a2, int a3, hkAabb* outA, int a5, hkAabb* outB);
};

void hk_00ad3340_cls::vf(int a1, int a2, int a3, hkAabb* outA, int a5, hkAabb* outB) {
    float f = m_alpha;
    outA->m_min.setInterpolate4(outA->m_min, g_v0, f);
    outA->m_max.setInterpolate4(outA->m_max, g_v1, f);
    outB->m_min.setInterpolate4(outB->m_min, g_v2, f);
    outB->m_max.setInterpolate4(outB->m_max, g_v3, f);
}
