// FUNCTION: 0x00a6e670
// FLAGS: /O2 /Gy /EHsc
extern void* g_identity;
struct Vec4 {
    float x, y, z, w;
};
struct Aabb {
    Vec4 m_min;
    Vec4 m_max;
};
struct hkConvexShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void GetAabb(void* t, float tol, Aabb* out);
    void vf0E(Vec4* out);
};

void hkConvexShape::vf0E(Vec4* out) {
    __declspec(align(16)) Aabb aabb;
    GetAabb(&g_identity, 0.0f, &aabb);
    out->x = (float)((aabb.m_min.x + aabb.m_max.x) * 0.5);
    out->y = (float)((aabb.m_max.y + aabb.m_min.y) * 0.5);
    out->z = (float)((aabb.m_min.z + aabb.m_max.z) * 0.5);
    out->w = (float)((aabb.m_min.w + aabb.m_max.w) * 0.5);
}
