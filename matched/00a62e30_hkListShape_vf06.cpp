// STATUS: 7.3% partial structure and instruction scheduling diff
// FUNCTION: 00a62e30
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) A62E_Vec4 {
    float x, y, z, w;
};

struct A62E_Aabb {
    A62E_Vec4 m_min;
    A62E_Vec4 m_max;
};

struct A62E_Shape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void getAabb(const void* t, float tol, A62E_Aabb& out) const;
};

struct A62E_Child {
    A62E_Shape* m_shape;
    int pad[3];
};

struct hkListShape {
    char pad00[0x18];
    A62E_Child* m_children;
    int m_numChildren;
    char pad20[0x10];
    A62E_Vec4 m_aabbHalfExtents;

    void __thiscall hk_00a62940();
    void __thiscall vf06(const void* t, float tol, A62E_Aabb& out);
};

static inline float fmin_(float a, float b) { return a < b ? a : b; }
static inline float fmax_(float a, float b) { return a > b ? a : b; }

void __thiscall hkListShape::vf06(const void* t, float tol, A62E_Aabb& out) {
    int m0 = (m_aabbHalfExtents.x > 0.0f) ? 0 : 8;
    int m1 = (m_aabbHalfExtents.y > 0.0f) ? 0 : 4;
    int m2 = (m_aabbHalfExtents.z > 0.0f) ? 0 : 2;
    int m3 = (m_aabbHalfExtents.w > 0.0f) ? 0 : 1;
    if ((m3 | m2 | m1 | m0) == 0xf) {
        hk_00a62940();
    }

    m_children[0].m_shape->getAabb(t, tol, out);
    for (int i = 1; i < m_numChildren; ++i) {
        A62E_Aabb sub;
        m_children[i].m_shape->getAabb(t, tol, sub);
        out.m_min.x = fmin_(sub.m_min.x, out.m_min.x);
        out.m_min.y = fmin_(sub.m_min.y, out.m_min.y);
        out.m_min.z = fmin_(sub.m_min.z, out.m_min.z);
        out.m_min.w = fmin_(sub.m_min.w, out.m_min.w);
        out.m_max.x = fmax_(sub.m_max.x, out.m_max.x);
        out.m_max.y = fmax_(sub.m_max.y, out.m_max.y);
        out.m_max.z = fmax_(sub.m_max.z, out.m_max.z);
        out.m_max.w = fmax_(sub.m_max.w, out.m_max.w);
    }
}
