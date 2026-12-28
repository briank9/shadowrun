// STATUS: MATCH
// DOES: [Physics] Tells whether a point lies inside a box.
// NAME: hkAabb_ContainsPoint_0060e2f0
// FUNCTION: 0060e2f0

struct hkBool {
    bool m_bool;
    hkBool(bool b) : m_bool(b) {}
};

struct Vec4 {
    float x, y, z, w;
};

struct AABB {
    Vec4 min;
    Vec4 max;
    hkBool ContainsPoint(const Vec4& p) const;
};

hkBool AABB::ContainsPoint(const Vec4& p) const {
    int m1 = (min.x <= p.x ? 8 : 0) | (min.y <= p.y ? 4 : 0) | (min.z <= p.z ? 2 : 0) | (min.w <= p.w ? 1 : 0);
    int m2 = (p.x <= max.x ? 8 : 0) | (p.y <= max.y ? 4 : 0) | (p.z <= max.z ? 2 : 0) | (p.w <= max.w ? 1 : 0);
    return hkBool(((m1 & m2) & 0xe) == 0xe);
}
