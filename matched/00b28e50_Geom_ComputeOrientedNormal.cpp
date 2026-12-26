// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the direction of the line in which two planes meet, pointing to the inner side of a third plane.
// NAME: hkGeometryUtil_CalcEdgeDirection
struct hkQuadReal { float v[4]; };
class hkVector4 {
public:
    hkQuadReal m_quad;
    float& operator()(int i) { return m_quad.v[i]; }
    const float& operator()(int i) const { return m_quad.v[i]; }
    void set(float a, float b, float c, float d) { m_quad.v[0] = a; m_quad.v[1] = b; m_quad.v[2] = c; m_quad.v[3] = d; }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v2(0) * v1(2) - v1(0) * v2(2);
        const float nz = v2(1) * v1(0) - v2(0) * v1(1);
        set(nx, ny, nz, 0.0f);
    }
    float dot3(const hkVector4& a) const {
        return (m_quad.v[0] * a.m_quad.v[0]) + (m_quad.v[1] * a.m_quad.v[1]) + (m_quad.v[2] * a.m_quad.v[2]);
    }
    void setNeg4(const hkVector4& v) {
        m_quad.v[0] = -v.m_quad.v[0]; m_quad.v[1] = -v.m_quad.v[1];
        m_quad.v[2] = -v.m_quad.v[2]; m_quad.v[3] = -v.m_quad.v[3];
    }
};
struct VertArray { hkVector4* m_data; int m_size; int m_capacity; };

// FUNCTION: 00b28e50
void Geom_ComputeOrientedNormal(const VertArray* verts, int ia, int ib, int ic, hkVector4& n) {
    n.setCross(verts->m_data[ia], verts->m_data[ib]);
    const hkVector4& c = verts->m_data[ic];
    float d = (n.m_quad.v[0] * c.m_quad.v[0]) + (n.m_quad.v[1] * c.m_quad.v[1]) + (n.m_quad.v[2] * c.m_quad.v[2]) + 0.0;
    if (d > 0.0f) {
        n.setNeg4(n);
    }
}
