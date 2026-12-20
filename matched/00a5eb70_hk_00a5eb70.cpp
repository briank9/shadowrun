// STATUS: 9.2%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// FUNCTION: 00a5eb70

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct HitRay_a5 {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct RayHit_a5 {
    hkVector4 m_normal;  // +0x00
    float m_hitFraction; // +0x10
    int m_shapeKey;      // +0x14
    int pad18[2];        // +0x18
    int m_keys[8];       // +0x20
    int m_keyDepth;      // +0x40

    int __thiscall FindClosest(const hkVector4* verts, const float* fracs, const int* indices, int count, const HitRay_a5* ray);
};

int __thiscall RayHit_a5::FindClosest(const hkVector4* verts, const float* fracs, const int* indices, int count, const HitRay_a5* ray) {
    float bestFrac = m_hitFraction;
    int bestIdx = -1;
    for (int i = 0; i < count; ++i) {
        if (fracs[i] < bestFrac) {
            bestFrac = fracs[i];
            bestIdx = i;
        }
    }

    if (bestIdx != -1) {
        m_keys[m_keyDepth] = -1;
        int idx = indices[bestIdx];
        m_hitFraction = bestFrac;

        const hkVector4& v = verts[idx];
        hkVector4 d1;
        d1.x = ray->m_to.x - v.x;
        d1.y = ray->m_to.y - v.y;
        d1.z = ray->m_to.z - v.z;
        d1.w = ray->m_to.w - v.w;

        hkVector4 d0;
        d0.x = ray->m_from.x - v.x;
        d0.y = ray->m_from.y - v.y;
        d0.z = ray->m_from.z - v.z;
        d0.w = ray->m_from.w - v.w;

        float inv = 1.0f - bestFrac;
        m_normal.x = d1.x * bestFrac + d0.x * inv;
        m_normal.y = d1.y * bestFrac + d0.y * inv;
        m_normal.z = d1.z * bestFrac + d0.z * inv;
        m_normal.w = d1.w * bestFrac + d0.w * inv;

        float s = 1.0f / v.w;
        m_shapeKey = idx;
        m_normal.x *= s;
        m_normal.y *= s;
        m_normal.z *= s;
        m_normal.w *= s;
    }

    return bestIdx;
}
