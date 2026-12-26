// STATUS: MATCH
// FUNCTION: 0x00a68b20
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Moves a ray into the space of the child shape, tests it there and reports hits to a collector.
// NAME: hkConvexTranslateShape_castRayWithCollector

struct hkVector4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    hkVector4 m_extra; // total 0x30 (12 dwords)
};

struct hkCdBody {
    const void* m_shape;   // +0x00
    unsigned int m_key;    // +0x04
    const void* m_motion;  // +0x08
    const hkCdBody* m_parent; // +0x0c
};

struct hkShape {
    virtual ~hkShape() {}
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03(const hkAabb& aabb, const hkCdBody& body, void* out) const = 0;
};

struct hkConvexTranslateShape {
    char pad_0[0x18];
    hkShape* m_childShape;    // +0x18
    char pad_1c[0x4];
    hkVector4 m_translation;  // +0x20

    void vf03(const hkAabb& aabb, const hkCdBody& parent, void* out) const;
};

// FUNCTION: 0x00a68b20
void hkConvexTranslateShape::vf03(const hkAabb& aabb, const hkCdBody& parent, void* out) const {
    __declspec(align(16)) hkAabb localAabb = aabb;
    localAabb.m_min.x = aabb.m_min.x - m_translation.x;
    localAabb.m_min.y = aabb.m_min.y - m_translation.y;
    localAabb.m_min.z = aabb.m_min.z - m_translation.z;
    localAabb.m_min.w = aabb.m_min.w - m_translation.w;
    localAabb.m_max.x = aabb.m_max.x - m_translation.x;
    localAabb.m_max.y = aabb.m_max.y - m_translation.y;
    localAabb.m_max.z = aabb.m_max.z - m_translation.z;
    localAabb.m_max.w = aabb.m_max.w - m_translation.w;

    hkCdBody body;
    body.m_parent = &parent;
    body.m_motion = parent.m_motion;
    body.m_key = 0;
    body.m_shape = m_childShape;
    m_childShape->vf03(localAabb, body, out);
}
