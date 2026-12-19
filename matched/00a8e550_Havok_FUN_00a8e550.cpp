// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct hkVec4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVec4 m_min;
    hkVec4 m_max;
    __forceinline void setEmpty() {
        float k = 3.402820018375656e+38f;
        m_max.x = k; m_max.y = k; m_max.z = k; m_max.w = k;
        m_min.x = k; m_min.y = k; m_min.z = k; m_min.w = k;
    }
};

struct hkAgent_00a8e550 {
    void* vf;           // 0x00
    unsigned short sz;  // 0x04
    unsigned short rc;  // 0x06
    void* arg0;         // 0x08
    int arrData;        // 0x0c
    int arrSize;        // 0x10
    unsigned int cap;   // 0x14
    int pad0[2];        // 0x18..0x1f
    hkAabb m_aabb;      // 0x20
    hkAgent_00a8e550(void* a);
};

extern const void* g_vftable_00a8e550;

// FUNCTION: 00a8e550
hkAgent_00a8e550::hkAgent_00a8e550(void* a) {
    arg0 = a;
    rc = 1;
    cap = 0x80000000;
    arrData = 0;
    arrSize = 0;
    m_aabb.setEmpty();
    vf = &g_vftable_00a8e550;
}
