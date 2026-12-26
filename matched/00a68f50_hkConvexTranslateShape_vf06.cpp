// STATUS: MATCH
// FUNCTION: 00a68f50
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Works out the box around the moved shape for a given position and extra margin.
// NAME: hkConvexTranslateShape_getAabb
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct hkTransform {
    float m[12];
};
struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};
struct hkShape {
    virtual void vf00() {}
    virtual void vf01() {}
    virtual void vf02() {}
    virtual void vf03() {}
    virtual void vf04() {}
    virtual void vf05() {}
    virtual void getAabb(const hkTransform& t, float tolerance, hkAabb& out) const = 0;
};
struct hkConvexTranslateShape {
    char pad00[0x18];
    const hkShape* m_childShape;
    char pad1c[0x04];
    hkVector4 m_translation;
    void vf06(const hkTransform& t, float tolerance, hkAabb& out) const;
};
void hkConvexTranslateShape::vf06(const hkTransform& t, float tolerance, hkAabb& out) const {
    m_childShape->getAabb(t, tolerance, out);
    float tx = m_translation.x;
    float ty = m_translation.y;
    float tz = m_translation.z;
    float rx = ty * t.m[4] + tx * t.m[0] + tz * t.m[8];
    float ry = ty * t.m[5] + tx * t.m[1] + tz * t.m[9];
    float rz = ty * t.m[6] + tx * t.m[2] + tz * t.m[10];
    hkVector4 r;
    r.x = rx; r.y = ry; r.z = rz; r.w = 0.0f;
    out.m_min.x += r.x;
    out.m_min.y += r.y;
    out.m_min.z += r.z;
    out.m_min.w += r.w;
    out.m_max.x += r.x;
    out.m_max.y += r.y;
    out.m_max.z += r.z;
    out.m_max.w += r.w;
}
