// STATUS: PARTIAL (0.0%)
// FUNCTION: 0x00b21010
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

    void addObjectBatch(unsigned int* handles, hkAabb* aabbs, int num, int* out1, int* out2);
};

void hk3AxisSweep::addObjectBatch(unsigned int* handles, hkAabb* aabbs, int num, int* out1, int* out2) {
    for (int i = 0; i < num; ++i) {
        hkAabb& a = aabbs[i];
        float lx = m_scale.x * (a.m_min.x + m_offsetLow.x);
        float ly = m_scale.y * (a.m_min.y + m_offsetLow.y);
        float lz = m_scale.z * (a.m_min.z + m_offsetLow.z);
        if (lx >= g_clampMax.x) lx = g_clampMax.x;
        if (ly >= g_clampMax.y) ly = g_clampMax.y;
        if (lz >= g_clampMax.z) lz = g_clampMax.z;
        if (lx <= 0.0f) lx = 0.0f;
        if (ly <= 0.0f) ly = 0.0f;
        if (lz <= 0.0f) lz = 0.0f;

        float hx = m_scale.x * (m_offsetHigh.x + a.m_max.x);
        float hy = m_scale.y * (a.m_max.y + m_offsetHigh.y);
        float hz = m_scale.z * (a.m_max.z + m_offsetHigh.z);
        if (hx >= g_clampMax.x) hx = g_clampMax.x;
        if (hy >= g_clampMax.y) hy = g_clampMax.y;
        if (hz >= g_clampMax.z) hz = g_clampMax.z;
        if (hx <= 0.0f) hx = 0.0f;
        if (hy <= 0.0f) hy = 0.0f;
        if (hz <= 0.0f) hz = 0.0f;

        unsigned int qx = ((unsigned int)(lx + 65536.0f) >> 7) & 0xfffe;
        (void)qx; (void)hx; (void)hy; (void)hz; (void)handles; (void)out1; (void)out2;
    }
}
