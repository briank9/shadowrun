// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Compares a box of a Mopp tree with a number of planes: outside, fully inside or partly.
// NAME: hkMoppKDop_TestBox
struct Matrix;
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void Add(const Vec4& a, const Vec4& b) {
        x = static_cast<const volatile float&>(a.x) + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
    void Sub(const Vec4& a, const Vec4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    void TransformVector(const Matrix&, const Vec4&);
    void TransformPoint(const Matrix&, const Vec4&);
    int NegativeMask() const {
        return (x < 0 ? 8 : 0) | (y < 0 ? 4 : 0) |
               (z < 0 ? 2 : 0) | (w < 0 ? 1 : 0);
    }
};
struct Matrix {
    Vec4 a, b, c, d;
};
inline void Vec4::TransformPoint(const Matrix& m, const Vec4& v)
{
    const volatile Vec4& first = m.a;
    x = first.x * v.x + m.b.x * v.y + m.c.x * v.z + m.d.x;
    y = first.y * v.x + m.b.y * v.y + m.c.y * v.z + m.d.y;
    z = first.z * v.x + m.b.z * v.y + m.c.z * v.z + m.d.z;
    w = first.w * v.x + m.b.w * v.y + m.c.w * v.z + m.d.w;
}
struct Box { Vec4 min, max; };
struct Bvh {
    char pad[0x10];
    int count;
    Matrix planes[8], absolute[8];
    void Process(void*, void*);
    int TestBoxAgainstPlanes(const Box&, void*, void*);
};

// FUNCTION: 00ae9ea0
int Bvh::TestBoxAgainstPlanes(const Box& box, void* stream, void* context)
{
    Vec4 center, size;
    center.Add(box.min, box.max);
    size.Sub(box.max, box.min);
    int mask = 15;
    const Matrix* plane = planes;
    const Matrix* absPlane = absolute;
    for (int n = count; --n >= 0; ++plane, ++absPlane) {
        Vec4 radius, distance, nearPlane, farPlane;
        radius.TransformVector(*absPlane, size);
        distance.TransformPoint(*plane, center);
        nearPlane.Sub(distance, radius);
        double dx = radius.x;
        farPlane.x = (float)(dx + distance.x);
        farPlane.y = distance.y + radius.y;
        farPlane.z = distance.z + radius.z;
        farPlane.w = distance.w + radius.w;
        if (nearPlane.NegativeMask() != 15)
            return 0;
        mask &= farPlane.NegativeMask();
    }
    if (mask == 15) {
        Process(stream, context);
        return 1;
    }
    return 2;
}
