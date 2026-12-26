// STATUS: MATCH
// FUNCTION: 0x00a719d0
// FLAGS: /O2 /GS-
// DOES: [Physics] Works out the box around the triangles of a convex piece for a given position and extra margin.
// NAME: hkConvexPieceShape_getAabb
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = a.x < b.x ? a.x : b.x;
        y = a.y < b.y ? a.y : b.y;
        z = a.z < b.z ? a.z : b.z;
        w = a.w < b.w ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = a.x > b.x ? a.x : b.x;
        y = a.y > b.y ? a.y : b.y;
        z = a.z > b.z ? a.z : b.z;
        w = a.w > b.w ? a.w : b.w;
    }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void _setTransformedPos(const struct hkTransform& t, const hkVector4& v);
};

struct hkTransform {
    hkVector4 m_col[4];
    __forceinline const hkReal& operator()(int r, int c) const { return m_col[c](r); }
};

__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

#define HK_REAL_MAX 3.40282e+38f

class hkConvexPieceShape {
public:
    virtual ~hkConvexPieceShape();
    char pad4[0xc];
    hkReal m_radius;
    int pad14;
    const hkVector4* m_vertices;
    int m_numVertices;

    void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};

void hkConvexPieceShape::getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const {
    out.m_min.setAll(HK_REAL_MAX);
    out.m_max.setAll(-HK_REAL_MAX);
    for (int i = 0; i < m_numVertices; i++) {
        hkVector4 v;
        v._setTransformedPos(localToWorld, m_vertices[i]);
        out.m_min.setMin4(out.m_min, v);
        out.m_max.setMax4(out.m_max, v);
    }
    hkVector4 tol4;
    tol4.setAll(m_radius + tolerance);
    out.m_min.sub4(tol4);
    out.m_max.add4(tol4);
}
