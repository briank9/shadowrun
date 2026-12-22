// FUNCTION: 0x00a5c180
// STATUS: 86.7% - unneeded volatile removed
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct Vec4 {
    float x, y, z, w;
};

struct Aabb {
    Vec4 m_min;
    Vec4 m_max;
};

extern void* g_vtbl_fcd3b0;

struct Self_a5c180 {
    void* vtbl;
    unsigned short m_4;
    unsigned short m_6;
    int m_8;
    int m_c;
    Vec4 m_10;
    Vec4 m_20;
    Vec4 m_30;

    Self_a5c180(const Vec4* v, const Aabb* aabb);
};

Self_a5c180::Self_a5c180(const Vec4* v, const Aabb* aabb) {
    m_6 = 1;
    vtbl = &g_vtbl_fcd3b0;
    m_8 = 0;
    m_c = 0x1a;
    m_10.x = v->x;
    m_10.y = v->y;
    m_10.z = v->z;
    m_10.w = v->w;
    m_30.x = aabb->m_max.x - aabb->m_min.x;
    m_30.y = aabb->m_max.y - aabb->m_min.y;
    m_30.z = aabb->m_max.z - aabb->m_min.z;
    m_30.w = aabb->m_max.w - aabb->m_min.w;
    m_30.x *= 0.5f;
    m_30.y *= 0.5f;
    m_30.z *= 0.5f;
    m_30.w *= 0.5f;
    m_20.x = aabb->m_max.x * 0.5f + aabb->m_min.x * 0.5f;
    m_20.y = aabb->m_max.y * 0.5f + aabb->m_min.y * 0.5f;
    m_20.z = aabb->m_max.z * 0.5f + aabb->m_min.z * 0.5f;
    m_20.w = aabb->m_max.w * 0.5f + aabb->m_min.w * 0.5f;
}
