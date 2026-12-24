// STATUS: 80.2%
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Computes the box that encloses a list of triangle vertices along three given axes, and returns its centre and half extents.
static const volatile float HK_REAL_MIN = -1.3611281e38f;
static const float HK_REAL_MAX = 1.3611281e38f;

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(float s, const hkVector4& v) {
        x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w;
    }
    __forceinline void addMul4(float s, const hkVector4& v) {
        x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w;
    }
};

struct hkRotation { hkVector4 c0, c1, c2; };
__forceinline const float* advanceVertex(const float* v, int stride);
struct Aabb {
    hkVector4& mx;
    hkVector4& mn;
    __forceinline void add(const hkRotation& r, const float*& v, hkVector4& p,
                           int stride, double x, double y, double z) {
        p.x = v[0]; p.y = v[1]; p.z = v[2];
        v = advanceVertex(v, stride);
        // The x87 loop retains the point coordinates but rounds each projection to float.
        double py = p.y, px = p.x, pz = p.z;
        float d = px * x + py * y + pz * z;
        double tx = d;
        if (tx < mn.x) mn.x = d;
        if (tx > mx.x) mx.x = d;
        double y1 = r.c1.y;
        d = py * y1 + px * r.c1.x + pz * r.c1.z;
        double ty = d;
        if (ty < mn.y) mn.y = d;
        if (ty > mx.y) mx.y = d;
        double ay2 = py * r.c2.y;
        double ax2 = px * r.c2.x;
        d = ay2 + ax2 + pz * r.c2.z;
        double tz = d;
        if (tz < mn.z) mn.z = d;
        if (tz > mx.z) mx.z = d;
    }
};

__forceinline const float* advanceVertex(const float* v, int stride)
{
    return (const float*)((const char*)v + stride);
}

// FUNCTION: 00ae4580
static __declspec(noinline) void calcAabb(const void* vertices, int n, int stride,
                                         const hkRotation& r, hkVector4& center, hkVector4& ext)
{
    char npad4[8]; hkVector4 p;
    hkVector4 mx, mn;
    Aabb b = { mx, mn };
    b.mn.setAll(HK_REAL_MAX);
    b.mx.setAll(-HK_REAL_MAX);
    const float* v = (const float*)vertices;
    int triangles = n / 3;
    if (triangles > 0) {
        double y = r.c0.y, x = r.c0.x, z = r.c0.z;
        for (int i = 0; i < triangles; ++i) {
            b.add(r, v, p, stride, x, y, z);
            b.add(r, v, p, stride, x, y, z);
            b.add(r, v, p, stride, x, y, z);
        }
    }
    hkVector4 c;
    c.setAdd4(b.mn, b.mx);
    c.mul4(0.5f);
    ext.x = (b.mx.x - b.mn.x) * 0.5f;
    ext.y = (b.mx.y - b.mn.y) * 0.5f;
    ext.z = (b.mx.z - b.mn.z) * 0.5f;
    ext.w = HK_REAL_MIN;  // No projection updates the fourth component.
    center.setMul4(c.x, r.c0);
    center.addMul4(c.y, r.c1);
    center.addMul4(c.z, r.c2);
}

void ComputeBounds(const void* vertices, int n, int stride, const hkRotation& r,
                   hkVector4& center, hkVector4& ext)
{
    calcAabb(vertices, n, stride, r, center, ext);
}
