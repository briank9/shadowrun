// STATUS: MATCH (100.0%, 431/431 bytes)
// FUNCTION: 0x00a6adb0
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around a convex list, from the stored box if there is one, otherwise from all children.
// NAME: hkConvexListShape_getAabb

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;

    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = (a.x < b.x) ? a.x : b.x;
        y = (a.y < b.y) ? a.y : b.y;
        z = (a.z < b.z) ? a.z : b.z;
        w = (a.w < b.w) ? a.w : b.w;
    }

    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = (a.x > b.x) ? a.x : b.x;
        y = (a.y > b.y) ? a.y : b.y;
        z = (a.z > b.z) ? a.z : b.z;
        w = (a.w > b.w) ? a.w : b.w;
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;

    __forceinline void includeAabb(const hkAabb& aabb) {
        m_min.setMin4(m_min, aabb.m_min);
        m_max.setMax4(m_max, aabb.m_max);
    }
};

struct hkTransform;

extern "C" void __cdecl hkAabbUtil_calcAabb(
    const hkTransform& localToWorld,
    const hkVector4& halfExtents,
    const hkVector4& center,
    float extraRadius,
    hkAabb& aabbOut);

struct hkShape {
    virtual ~hkShape();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void getAabb(const hkTransform& t, float tolerance, hkAabb& out) const;
};

struct hkConvexListShape : hkShape {
    char pad04[0x0c];
    float m_radius;          // 0x10
    char pad14[0x0c];
    hkVector4 m_aabbHalfExt; // 0x20
    hkVector4 m_aabbCenter;  // 0x30
    bool m_useCachedAabb;    // 0x40
    char pad41[3];
    hkShape** m_childShapes; // 0x44
    int m_numChildShapes;    // 0x48

    virtual void getAabb(const hkTransform& t, float tolerance, hkAabb& out) const;
};

void hkConvexListShape::getAabb(const hkTransform& t, float tolerance, hkAabb& out) const {
    if (m_useCachedAabb) {
        hkAabbUtil_calcAabb(t, m_aabbHalfExt, m_aabbCenter, m_radius + tolerance, out);
        return;
    }

    m_childShapes[0]->getAabb(t, tolerance, out);

    for (int i = 1; i < m_numChildShapes; ++i) {
        hkAabb tmp;
        m_childShapes[i]->getAabb(t, tolerance, tmp);
        out.includeAabb(tmp);
    }
}
