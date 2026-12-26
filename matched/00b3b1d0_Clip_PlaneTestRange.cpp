// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a point sees a triangle and narrows the range of distances; 4 when no clear answer is left.
// NAME: hkPolytopeFace_classifyPoint
struct hkQuadReal { float v[4]; };
class hkVector4 {
public:
    hkQuadReal m_quad;
    void setSub4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] - b.m_quad.v[0];
        m_quad.v[1] = a.m_quad.v[1] - b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] - b.m_quad.v[2];
        m_quad.v[3] = a.m_quad.v[3] - b.m_quad.v[3];
    }
    float dot3(const hkVector4& a) const {
        return (m_quad.v[0] * a.m_quad.v[0]) + (m_quad.v[1] * a.m_quad.v[1]) + (m_quad.v[2] * a.m_quad.v[2]);
    }
};

struct ClipPlane {
    hkVector4 m_normal;
    const hkVector4* m_point;
    int testRange(const hkVector4& p, float& tmin, float& tmax) const;
};

// FUNCTION: 00b3b1d0
int ClipPlane::testRange(const hkVector4& p, float& tmin, float& tmax) const {
    __declspec(align(16)) hkVector4 diff;
    diff.setSub4(p, *m_point);
    int result = 1;
    float d = m_normal.dot3(diff);
    if (d > tmin) {
        if (d < tmax) tmax = d;
    } else {
        if (d + (double)1e-7f > tmin) tmin = d + (double)1e-7f;
        result = 2;
    }
    if (tmin >= tmax) return 4;
    return result;
}
