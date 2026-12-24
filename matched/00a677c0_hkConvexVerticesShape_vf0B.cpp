// STATUS: 99.8% one instruction pair left: original loads direction.x and multiplies by the first m_x value, ours the other way round
// FLAGS: /O2 /Gy /GS- /EHs-c-
// COMPILER: RTM
// DOES: [Physics] Finds the vertex of a convex shape that lies furthest along a direction, testing four stored vertices at a time, and returns it with its index in w.
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal() {} __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a(2) + b.z; w = a.w + b.w; }
  __forceinline void setMulS(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline void setAll(hkSimdReal rs) { hkReal s = hkReal(rs); x = s; y = s; z = s; w = s; }
  __forceinline int compareLessThan4(const hkVector4& a) const { return ((x < a.x) ? 8 : 0) | ((y < a.y) ? 4 : 0) | ((z < a.z) ? 2 : 0) | ((w < a.w) ? 1 : 0); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
};
struct hkCdVertex : public hkVector4 {
    __forceinline void setVertexId(unsigned id) { *(unsigned*)&w = id | 0x3f000000; }
};

struct hkConvexVerticesShape {
    struct FourVectors { hkVector4 m_x; hkVector4 m_y; hkVector4 m_z; };
    char pad0[0x40];
    struct FvArray { FourVectors* m_data; int m_size; int m_cap;
      __forceinline const FourVectors& operator[](int i) const { return m_data[i]; } __forceinline FourVectors& operator[](int i) { return m_data[i]; }
      __forceinline int getSize() const { return m_size; } __forceinline const FourVectors* begin() const { return m_data; } } m_arr;

    void getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertex) const;
};

// FUNCTION: 00a677c0
void hkConvexVerticesShape::getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertex) const
{
    hkVector4 maxDot4; maxDot4.setAll(-3.40282e+38f);
    const FourVectors* fv = m_arr.begin();
    int n = m_arr.getSize() * 4;
    int best = 0;
    for (int i = 0; i < n; i += 4, fv++) {
        hkVector4 px, py, pz, dot;
        px.setMulS(direction(0), fv->m_x); py.setMulS(direction(1), fv->m_y); dot.setAdd4(py, px); pz.setMulS(direction(2), fv->m_z); dot.setAdd4(pz, dot);
        const int mask = maxDot4.compareLessThan4(dot);
        if (mask) {
            hkReal maxDot;
            switch (mask) {
            case 0:
            case 8: best = i; maxDot = dot(0); break;
            case 4: best = i + 1; maxDot = dot(1); break;
            case 2: best = i + 2; maxDot = dot(2); break;
            case 1: best = i + 3; maxDot = dot(3); break;
            default:
                if (dot(0) > dot(1)) {
            case 11:
                    if (dot(0) > dot(2)) {
                        if (dot(0) > dot(3)) { best = i; maxDot = dot(0); }
                        else { best = i + 3; maxDot = dot(3); }
                    } else {
                        if (dot(2) > dot(3)) { best = i + 2; maxDot = dot(2); }
                        else { best = i + 3; maxDot = dot(3); }
                    }
                } else {
            case 7:
                    if (dot(1) > dot(2)) {
                        if (dot(1) > dot(3)) { best = i + 1; maxDot = dot(1); }
                        else { best = i + 3; maxDot = dot(3); }
                    } else {
                        if (dot(2) > dot(3)) { best = i + 2; maxDot = dot(2); }
                        else { best = i + 3; maxDot = dot(3); }
                    }
                }
                break;
            }
            maxDot4.setAll(maxDot);
        }

    }
    const FourVectors& f = m_arr[(unsigned)best / 4];
    int lane = best & 3;
    supportingVertex(0) = f.m_x(lane);
    supportingVertex(1) = f.m_y(lane);
    supportingVertex(2) = f.m_z(lane);
    supportingVertex.setVertexId(best);
}
