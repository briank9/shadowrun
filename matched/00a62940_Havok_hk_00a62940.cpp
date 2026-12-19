// FUNCTION: 0x00a62940
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVec4 m_min;
    hkVec4 m_max;
};

struct hkShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void getAabb(const void* t, float tol, hkAabb& out) const;
};

struct ChildEntry {
    hkShape* m_shape;
    char pad[12];
};

extern unsigned char g_identityTransform[];

class hkListShape {
public:
    char pad0[0x18];
    ChildEntry* m_children;
    int m_numChildren;
    char pad1[0x10];
    hkVec4 m_aabbHalfExtents;
    hkVec4 m_aabbCenter;

    void calcAabb();
};

void hkListShape::calcAabb() {
    hkAabb aabb;
    m_children[0].m_shape->getAabb(g_identityTransform, 0.0f, aabb);

    for (int i = 1; i < m_numChildren; ++i) {
        hkAabb c;
        m_children[i].m_shape->getAabb(g_identityTransform, 0.0f, c);
        aabb.m_min.x = (c.m_min.x <= aabb.m_min.x) ? c.m_min.x : aabb.m_min.x;
        aabb.m_min.y = (c.m_min.y <= aabb.m_min.y) ? c.m_min.y : aabb.m_min.y;
        aabb.m_min.z = (c.m_min.z <= aabb.m_min.z) ? c.m_min.z : aabb.m_min.z;
        aabb.m_min.w = (c.m_min.w <= aabb.m_min.w) ? c.m_min.w : aabb.m_min.w;
        aabb.m_max.x = (aabb.m_max.x <= c.m_max.x) ? c.m_max.x : aabb.m_max.x;
        aabb.m_max.y = (aabb.m_max.y <= c.m_max.y) ? c.m_max.y : aabb.m_max.y;
        aabb.m_max.z = (aabb.m_max.z <= c.m_max.z) ? c.m_max.z : aabb.m_max.z;
        aabb.m_max.w = (aabb.m_max.w <= c.m_max.w) ? c.m_max.w : aabb.m_max.w;
    }

    m_aabbHalfExtents.x = aabb.m_max.x - aabb.m_min.x;
    m_aabbHalfExtents.y = aabb.m_max.y - aabb.m_min.y;
    m_aabbHalfExtents.z = aabb.m_max.z - aabb.m_min.z;
    m_aabbHalfExtents.w = aabb.m_max.w - aabb.m_min.w;

    m_aabbHalfExtents.x *= 0.5f;
    m_aabbHalfExtents.y *= 0.5f;
    m_aabbHalfExtents.z *= 0.5f;
    m_aabbHalfExtents.w *= 0.5f;

    m_aabbCenter.x = aabb.m_min.x + aabb.m_max.x;
    m_aabbCenter.y = aabb.m_min.y + aabb.m_max.y;
    m_aabbCenter.z = aabb.m_min.z + aabb.m_max.z;
    m_aabbCenter.w = aabb.m_min.w + aabb.m_max.w;

    m_aabbCenter.x *= 0.5f;
    m_aabbCenter.y *= 0.5f;
    m_aabbCenter.z *= 0.5f;
    m_aabbCenter.w *= 0.5f;
}
