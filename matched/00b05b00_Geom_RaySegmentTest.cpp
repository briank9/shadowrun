// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells over which part of a triangle a point lies: the bits of its edges, 14 for the inside.
// NAME: hkGsk_testTriangle
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline float dot3(const hkVector4& v) const {
        double dx = (double)x * v.x;
        return dx + y * v.y + z * v.z;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        float nx = a.y * b.z - a.z * b.y;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0;
    }
    __forceinline hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setNeg4(const hkVector4& v) {
        x = -v.x; y = -v.y; z = -v.z; w = -v.w;
    }
    __forceinline int negativeMask() const {
        return (x < 0 ? 8 : 0) | (y < 0 ? 4 : 0) | (z < 0 ? 2 : 0) | (w < 0 ? 1 : 0);
    }
};
template<typename T> __forceinline void Swap(T& a, T& b) { T t = a; a = b; b = t; }

struct Simplex {
    char pad0[0x14];
    int flipped;
    char pad18[8];
    hkVector4 a[8], b[8];
    hkVector4 normal;
    char pad130[0x30];
    hkVector4 weights;
    int TestTriangle(const hkVector4& point, hkVector4* tri, int orient);
};

// FUNCTION: 00b05b00
int Simplex::TestTriangle(const hkVector4& point, hkVector4* tri, int orient)
{
    hkVector4 e0, e1, e2, n;
    e0.setSub4(tri[2], tri[1]);
    e1.setSub4(tri[0], tri[2]);
    e2.setSub4(tri[1], tri[0]);
    n.setCross(e0, e1);

    hkVector4 p0, p1, p2;
    p0.setSub4(point, tri[1]);
    p1.setSub4(point, tri[2]);
    p2.setSub4(point, tri[0]);

    hkVector4 c0, c1, c2;
    c0.setCross(p0, e0);
    c1.setCross(p1, e1);
    c2.setCross(p2, e2);
    float w0 = c0.dot3(n);
    float w1 = c1.dot3(n);
    float w2 = c2.dot3(n);
    hkVector4 w;
    w.set(w0, w1, w2, 0.0f);
    weights = w;
    int mask = w.negativeMask() & 14;
    if (orient) {
        normal = n;
        if (mask == 14) {
            hkVector4 direction;
            direction.setSub4(a[0], b[0]);
            if (direction.dot3(n) < 0.0f) {
                normal.setNeg4(n);
                Swap(tri[0], tri[1]);
                Swap(tri[4], tri[5]);
                Swap(weights.x, weights.y);
                flipped = 1;
            }
        }
    }
    return mask;
}
