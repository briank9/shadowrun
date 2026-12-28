// STATUS: MATCH
// DOES: [Physics] Tells whether a box lies completely inside another one.
// NAME: hkAabb_Contains_008f0cb0
// FUNCTION: 008f0cb0
struct hkBool {
    bool m_bool;
    hkBool(bool b) : m_bool(b) {}
};

struct hkVector4 {
    float v[4];
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;

    hkBool contains(const hkAabb& other) const;
};

hkBool hkAabb::contains(const hkAabb& other) const
{
    int minMask =
        (((double)m_min.v[0] <= (double)other.m_min.v[0]) ? 8 : 0) |
        (((double)m_min.v[1] <= (double)other.m_min.v[1]) ? 4 : 0) |
        (((double)m_min.v[2] <= (double)other.m_min.v[2]) ? 2 : 0) |
        (((double)m_min.v[3] <= (double)other.m_min.v[3]) ? 1 : 0);

    int maxMask =
        (((double)other.m_max.v[0] <= (double)m_max.v[0]) ? 8 : 0) |
        (((double)other.m_max.v[1] <= (double)m_max.v[1]) ? 4 : 0) |
        (((double)other.m_max.v[2] <= (double)m_max.v[2]) ? 2 : 0) |
        (((double)other.m_max.v[3] <= (double)m_max.v[3]) ? 1 : 0);

    return hkBool(((maxMask & minMask) & 0xe) == 0xe);
}
