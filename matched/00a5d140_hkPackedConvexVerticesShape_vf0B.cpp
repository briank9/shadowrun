// STATUS: PARTIAL 99.4% (same size, 1 of 340 rows left, was 85.2% with 22 rows): the store of scale.y comes one instruction later than in the original
// FUNCTION: 00a5d140
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Finds the vertex of a byte-compressed convex shape that lies farthest along a given direction, testing four vertices at a time.
// NOTE: hkPackedConvexVerticesShape::getSupportingVertex. The const reference q keeps the byte index and the array address apart, as in the original.
typedef float hkReal;
typedef double hkSimdReal;
typedef unsigned char hkUint8;

struct Bits4 { int i[4]; };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void setMul4(const hkReal& r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void add4(hkSimdReal r) { x = hkReal(x + r); y = hkReal(y + r); z = hkReal(z + r); w = hkReal(w + r); }
    __forceinline int compareLessThan4(const hkVector4& a) const {
        return ((x < a.x) ? 8 : 0) | ((y < a.y) ? 4 : 0) | ((z < a.z) ? 2 : 0) | ((w < a.w) ? 1 : 0);
    }
    __forceinline void select32(const hkVector4& a, const hkVector4& b, int m) {
        x = (m & 8) ? b.x : a.x;
        y = (m & 4) ? b.y : a.y;
        z = (m & 2) ? b.z : a.z;
        w = (m & 1) ? b.w : a.w;
    }
    __forceinline void setInt24W(int i) { *(unsigned*)&w = i | 0x3f000000; }
    __forceinline int getInt24W() const { return *(const int*)&w & 0xc0ffffff; }
};

struct hkCdVertex : public hkVector4 {
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

extern const hkVector4 g_initialMaxDot;
extern const hkVector4 g_initialIndices;

struct hkPackedConvexVerticesShape {
    struct FourVectors { hkUint8 m_x[4]; hkUint8 m_y[4]; hkUint8 m_z[4]; };
    char pad_0[0x20];
    hkVector4 m_aabbMin;
    hkVector4 m_aabbExtents;
    FourVectors m_vertices[1];

    void getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertex) const;
};

__forceinline void unpack(hkVector4& v, const hkUint8* p) {
    v(0) = hkReal(p[0]); v(1) = hkReal(p[1]); v(2) = hkReal(p[2]); v(3) = hkReal(p[3]);
}

void hkPackedConvexVerticesShape::getSupportingVertex(const hkVector4& direction, hkCdVertex& supportingVertex) const
{
    hkVector4 dir, index, maxDot, bestIndex; int num;
    hkVector4 corner = m_aabbMin;
    const hkVector4& ext = m_aabbExtents;
    dir.setMul4(ext, direction);
    num = corner.getInt24W() / 4;
    index = g_initialIndices;
    maxDot = g_initialMaxDot;
    for (int i = 0; i < num; i++) {
        hkVector4 vx, vy, vz;
        unpack(vx, m_vertices[i].m_x);
        unpack(vy, m_vertices[i].m_y);
        unpack(vz, m_vertices[i].m_z);
        hkVector4 px, py, pz, dot;
        px.setMul4(dir(0), vx);
        py.setMul4(dir(1), vy);
        dot.setAdd4(py, px);
        pz.setMul4(dir(2), vz);
        dot.setAdd4(pz, dot);
        int mask = maxDot.compareLessThan4(dot);
        maxDot.select32(maxDot, dot, mask);
        bestIndex.select32(bestIndex, index, mask);
        index.add4(4.0);
    }
    int i0 = (maxDot(0) >= maxDot(1)) ? 0 : 1;
    int i1 = (maxDot(2) >= maxDot(3)) ? 2 : 3;
    int j = (maxDot(i0) >= maxDot(i1)) ? i0 : i1;
    int best = (int)bestIndex(j);
    hkVector4 scale;
    scale.x = m_aabbExtents.x * (double)(1.0f / 255.0f);
    scale.y = m_aabbExtents.y * (double)(1.0f / 255.0f);
    scale.z = m_aabbExtents.z * (double)(1.0f / 255.0f);
    hkVector4 v;
    const int& q = best & 3; const int k = q + ((unsigned)best >> 2) * 12;
    const FourVectors& f = (const FourVectors&)m_vertices[0].m_x[k];
    v(0) = hkReal(f.m_x[0]); v(1) = hkReal(f.m_y[0]); v(2) = hkReal(f.m_z[0]);
    v(0) = v(0) * scale.x + m_aabbMin.x;
    v(1) = v(1) * scale.y + m_aabbMin.y;
    v(2) = v(2) * scale.z + m_aabbMin.z;
    v.setInt24W(best);
    supportingVertex = v;
}
