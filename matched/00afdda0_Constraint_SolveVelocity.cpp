// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tests whether an edge of one box touches an edge of the other and works out the contact point, normal and distance.
// NOTE: Havok box-box collision detection (calcContact in 00afe920); names are ours.
// NOTE: no-code knob: J_() around featureB keeps the original register choice.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// Edge contact between two boxes. Positions and directions are in box A space.
#include <math.h>
#include <float.h>

struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(float a, float b, float c, float d) {
        x = a; y = b; z = c; w = d;
    }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; { float& q = y; q = a.y * b.y; } z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setMul4(float s, const hkVector4& a) {
        x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline float dot3(const hkVector4& b) const {
        return x * b.x + y * b.y + z * b.z;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        float nx = a.y * b.z - a.z * b.y;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * b.y - a.y * b.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline float normalizeWithLength3() {
        float dx = x, dy = y, dz = z; float len = sqrtf(dx * dx + dy * dy + dz * dz);
        float inv = 1.0f / len;
        setMul4(inv, *this);
        return len;
    }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setNeg4(const hkVector4& a) {
        x = -a.x; y = -a.y; z = -a.z; w = -a.w;
    }
    __forceinline hkVector4& operator=(const hkVector4& v) {
        set(v.x, v.y, v.z, v.w);
        return *this;
    }
};
struct hkTransform {
    hkVector4 col[3], t;
    __forceinline void transform(hkVector4& v) const {
        float a = v.x, b = v.y, c = v.z;
        v.x = col[0].x*a + col[1].x*b + col[2].x*c + t.x;
        v.y = col[0].y*a + col[1].y*b + col[2].y*c + t.y;
        v.z = col[0].z*a + col[1].z*b + col[2].z*c + t.z;
        v.w = 0.0f;
    }
};
extern const hkVector4 g_cornerSigns[8]; // 0xfea630
__forceinline const hkVector4& corner(unsigned char feature) {
    return *(const hkVector4*)((const char*)g_cornerSigns + ((feature >> 1) & 0x70));
}
struct Contact {
    hkVector4 pointA, pointB, normal;
    float pad30, distance;
    union { unsigned bits; unsigned char packed; } featureA, featureB;
};
struct BoxCollider {
    char pad[0x20];
    hkTransform bToA;
    hkVector4 halfA, halfB;
    char pad80[0x30];
    float tolerance, minLength;
    hkBool EdgeContact(Contact& result) const;
};

// FUNCTION: 00afdda0
hkBool BoxCollider::EdgeContact(Contact& result) const
{
    const hkVector4& signA = corner(result.featureA.packed);
    const hkVector4& signB = corner(J_(result.featureB.packed));
    int i = result.featureA.bits & 15;
    int j = result.featureB.bits & 15;
    hkVector4 a, b, delta, edgeB;
    a.setMul4(halfA, signA);
    b.setMul4(halfB, signB);
    edgeB.setMul4(2.0f * halfB(j), bToA.col[j]);
    bToA.transform(b);
    delta.setSub4(b, a);

    float edgeA = -2.0f * halfA(i);
    float ab = edgeA * edgeB(i);
    float bb = 4.0f * (halfB(j) * halfB(j));
    float bd = edgeB.dot3(delta);
    float aa = edgeA * edgeA;
    float det = fabsf(aa * bb - ab * ab);
    float ad = delta(i) * edgeA;
    float u = ad * bb - bd * ab;
    if (u <= (float)(det * FLT_EPSILON) || u >= det * (1.0f - FLT_EPSILON))
        return false;
    u /= det;
    float v = u * ab - bd;
    if (v <= bb * FLT_EPSILON || v >= (float)(bb * (1.0f - FLT_EPSILON)))
        return false;

    a(i) += u * edgeA;
    hkVector4 axis, normal;
    axis.setZero4();
    axis(i) = edgeA * 0.5f;
    normal.setCross(axis, edgeB);
    if (normal.normalizeWithLength3() < minLength)
        return false;
    if (normal.dot3(signA) < 0)
        normal.setNeg4(normal);
    float dist = normal.dot3(delta);
    if (dist > tolerance)
        return false;
    result.pointA = a;
    result.normal.setNeg4(normal);
    result.distance = dist;
    return true;
}
