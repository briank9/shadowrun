// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a matrix and normal from the corners of a triangle.
// NAME: hkCollideTriangleUtil_calcTrianglePlanesB_00afacb0
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    hkSimdReal(hkReal r) : m_real(r) {}
    operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    union { float v[4]; struct { hkReal x, y, z, w; }; };
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    hkSimdReal getSimdAt(int i) const { return v[i]; }
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setZero4() { v[0] = v[1] = v[2] = v[3] = 0.0f; }
    void setSub4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) - b(0); v[1] = a(1) - b(1); v[2] = a(2) - b(2); v[3] = a(3) - b(3); }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v1(2) * v2(0) - v1(0) * v2(2);
        const float nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    void mul4(const hkSimdReal& s) { v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s; }
};
template <class T> inline void Swap(T& a, T& b) { T t = a; a = b; b = t; }
struct hkMatrix4 {
    hkVector4 m_col0, m_col1, m_col2, m_col3;
    hkReal& operator()(int r, int c) { return (&m_col0)[c](r); }
    hkVector4& getColumn(int c) { return (&m_col0)[c]; }
};
struct Params {
    hkVector4 v;
    hkReal f;
};

// FUNCTION: 00afacb0
static __declspec(noinline) void Mat44_Invert(const hkVector4* tri, hkMatrix4& m, hkVector4& nout, const Params& s)
{
    hkVector4 e0; e0.setSub4(tri[2], tri[1]);
    hkVector4 e1; e1.setSub4(tri[0], tri[2]);
    hkVector4 e2; e2.setSub4(tri[1], tri[0]);
    hkVector4 n; n.setCross(e0, e1);
    n.mul4(s.v.getSimdAt(3));
    nout = n;
    e0.mul4(s.v.getSimdAt(0));
    e1.mul4(s.v.getSimdAt(1));
    e2.mul4(s.v.getSimdAt(2));
    m.getColumn(0).setCross(e0, n);
    m.getColumn(1).setCross(e1, n);
    m.getColumn(2).setCross(e2, n);
    Swap(m(0, 1), m(1, 0));
    Swap(m(0, 2), m(2, 0));
    Swap(m(1, 2), m(2, 1));
    m(3, 0) = nout(0);
    m(3, 1) = nout(1);
    m(3, 2) = nout(2);
    m.getColumn(3).setZero4();
    m(0, 3) = -s.v(0) * s.f;
}

void Caller(const hkVector4* tri, hkMatrix4& m, hkVector4& n, const Params& s)
{
    Mat44_Invert(tri, m, n, s);
}
