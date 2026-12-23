// STATUS: 83.3% (2.2% -> 83.3%)
// FUNCTION: 00a677c0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: hkConvexVerticesShape::getSupportingVertex, 808/808 bytes. Left: register order, and `mov esi,3` where ours has lea (sign of VS2005 RTM, not tested). J_ is a no-code value join. matched/scratch/retry2_2407_c.cpp has only 3 instruction differences but shifts by 2 bytes and scores 17.8.
typedef float hkReal;
typedef double hkSimdReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline int compareLessThan4(const hkVector4& a) const {
        return ((x < a.x) ? 8 : 0) | ((y < a.y) ? 4 : 0) | ((z < a.z) ? 2 : 0) | ((w < a.w) ? 1 : 0);
    }
};

struct hkCdVertex : public hkVector4 {
    __forceinline void setVertexId(unsigned id) { *(unsigned*)&w = id | 0x3f000000; }
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkConvexVerticesShape {
    struct FourVectors { hkVector4 m_x; hkVector4 m_y; hkVector4 m_z; };
    char pad0[0x40];
    FourVectors* m_rotatedVertices;
    int m_rotatedVerticesSize;

    void getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertex) const;
};

void hkConvexVerticesShape::getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertex) const
{
    hkVector4 maxDot4;
    maxDot4.setAll(-3.40282e+38f);
    int n = J_(m_rotatedVerticesSize) * 4;
    const FourVectors* fv = m_rotatedVertices;
    unsigned best = 0;
    int i = 0; if (n > 0) do {
        hkVector4 px, py, pz, dot;
        px.setMul4(direction(0), fv->m_x);
        py.setMul4(direction(1), fv->m_y);
        dot.setAdd4(py, px);
        pz.setMul4(direction(2), fv->m_z);
        dot.setAdd4(pz, dot);
        int mask = maxDot4.compareLessThan4(dot);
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
        i += 4; fv++;
    } while (i < n);
    const FourVectors& f = m_rotatedVertices[best >> 2];
    int lane = best & 3;
    supportingVertex(0) = f.m_x(lane);
    supportingVertex(1) = f.m_y(lane);
    supportingVertex(2) = f.m_z(lane);
    supportingVertex.setVertexId(best);
}
