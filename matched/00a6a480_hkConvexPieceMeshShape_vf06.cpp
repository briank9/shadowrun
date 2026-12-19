// STATUS: 6.1% partial (fmin/fmax & loop register scheduling differ)
// FUNCTION: 00a6a480
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) A6A4_Vec4 {
    float x, y, z, w;
};

struct A6A4_Aabb {
    A6A4_Vec4 m_min;
    A6A4_Vec4 m_max;
};

struct A6A4_ChildShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void getAabb(const void* t, float tol, A6A4_Aabb& out) const;
};

struct A6A4_Container {
    virtual void vf00();
    virtual void vf04();
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int oldKey) const;
    virtual void vf10();
    virtual const A6A4_ChildShape* getChildShape(unsigned int key, char* buf) const;
};

struct hkConvexPieceMeshShape {
    char pad00[0x10];
    A6A4_Container* m_container; // wait: lea edi, [ecx+0x10] => embedded!

    void __thiscall vf06(const void* t, float tol, A6A4_Aabb& out);
};

struct hkConvexPieceMeshShape_Emb {
    char pad00[0x10];
    A6A4_Container m_container;

    void __thiscall vf06(const void* t, float tol, A6A4_Aabb& out);
};

static inline float fmin_(float a, float b) { return a < b ? a : b; }
static inline float fmax_(float a, float b) { return a > b ? a : b; }

void __thiscall hkConvexPieceMeshShape_Emb::vf06(const void* t, float tol, A6A4_Aabb& out) {
    out.m_min.x = 3.402823e+38f;
    out.m_min.y = 3.402823e+38f;
    out.m_min.z = 3.402823e+38f;
    out.m_min.w = 0.0f;
    out.m_max.x = -3.402823e+38f;
    out.m_max.y = -3.402823e+38f;
    out.m_max.z = -3.402823e+38f;
    out.m_max.w = 0.0f;

    for (unsigned int k = m_container.getFirstKey(); k != 0xffffffffu; k = m_container.getNextKey(k)) {
        char buf[512];
        const A6A4_ChildShape* child = m_container.getChildShape(k, buf);
        A6A4_Aabb sub;
        child->getAabb(t, tol, sub);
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
