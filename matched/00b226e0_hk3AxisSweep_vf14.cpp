// STATUS: PARTIAL (0.0%)
// FUNCTION: 0x00b226e0
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

extern hkVector4 g_clampMax;

struct hk3AxisSweep {
    char pad00[0x40];
    hkVector4 m_offsetLow;  // +0x40
    hkVector4 m_offsetHigh; // +0x50
    hkVector4 m_scale;      // +0x60

    void castAabb(const hkAabb* aabb, int* collector);
};

void hk3AxisSweep::castAabb(const hkAabb* aabb, int* collector) {
    hkVector4 low, high;
    low.x = aabb->m_min.x - aabb[1].m_min.x;
    low.y = aabb->m_min.y - aabb[1].m_min.y;
    low.z = aabb->m_min.z - aabb[1].m_min.z;
    low.w = aabb->m_min.w - aabb[1].m_min.w;

    high.x = aabb[1].m_min.x + aabb->m_min.x;
    high.y = aabb[1].m_min.y + aabb->m_min.y;
    high.z = aabb[1].m_min.z + aabb->m_min.z;
    high.w = aabb[1].m_min.w + aabb->m_min.w;

    hkVector4 s;
    s.x = m_scale.x * (low.x + m_offsetLow.x);
    s.y = m_scale.y * (m_offsetLow.y + low.y);
    s.z = m_scale.z * (m_offsetLow.z + low.z);
    s.w = m_scale.w * (m_offsetLow.w + low.w);

    if (s.x >= g_clampMax.x) s.x = g_clampMax.x;
    if (s.y >= g_clampMax.y) s.y = g_clampMax.y;
    if (s.z >= g_clampMax.z) s.z = g_clampMax.z;
    if (s.w >= g_clampMax.w) s.w = g_clampMax.w;
    if (s.x <= 0.0f) s.x = 0.0f;
    if (s.y <= 0.0f) s.y = 0.0f;
    if (s.z <= 0.0f) s.z = 0.0f;
    if (s.w <= 0.0f) s.w = 0.0f;

    unsigned int qx = ((unsigned int)(s.x + 65536.0f) >> 7) & 0xffff;
    unsigned int qy = ((unsigned int)(s.y + 65536.0f) >> 7) & 0xffff;
    unsigned int qz = ((unsigned int)(s.z + 65536.0f) >> 7) & 0xffff;
    unsigned int qw = ((unsigned int)(s.w + 65536.0f) >> 7) & 0xffff;
    (void)high; (void)collector; (void)qx; (void)qy; (void)qz; (void)qw;
}
