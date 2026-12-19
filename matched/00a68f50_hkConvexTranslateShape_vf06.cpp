// STATUS: 8%
// FUNCTION: 00a68f50
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /arch:IA32
// 00a68f50  hkConvexTranslateShape::vf06
// SIZE: 249

struct hkVector4 {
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
    const hkShape* m_childShape; // 0x18
    char pad1c[0x04];
    hkVector4 m_translation;     // 0x20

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
    out.m_min.x += rx;
    out.m_min.y += ry;
    out.m_min.z += rz;
    out.m_min.w += 0.0f;
    out.m_max.x += rx;
    out.m_max.y += ry;
    out.m_max.z += rz;
    out.m_max.w += 0.0f;
}
