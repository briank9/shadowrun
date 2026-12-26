// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Gives out the middle of the box around a convex shape.
// NAME: hkConvexShape_getCentre
extern int g_identity[];
struct __declspec(align(16)) V4 { float x, y, z, w; };
struct Aabb { V4 m_min, m_max; };
struct hkConvexShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void GetAabb(const void* t, float tol, Aabb& out);
    void vf0E(V4& out);
};
static __forceinline float avg(float a, float b) { return (float)(a + b); }
// FUNCTION: 00a6e670
void hkConvexShape::vf0E(V4& out) {
    Aabb aabb;
    GetAabb(g_identity, 0.0f, aabb);
    out.x = (float)(avg(aabb.m_min.x, aabb.m_max.x) * 0.5); out.y = (float)(avg(aabb.m_max.y, aabb.m_min.y) * 0.5); out.z = (float)(avg(aabb.m_min.z, aabb.m_max.z) * 0.5); out.w = (float)(avg(aabb.m_min.w, aabb.m_max.w) * 0.5);
}
