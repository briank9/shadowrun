// STATUS: 79.1% Extra 16 bytes in aligned frame, x87 scheduling in cross and first inverse rotation.
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = lengthSquared3();
        return l2 ? hkMath::sqrtInverse(l2) : 0.0f;
    }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { hkReal i = lengthInverse3(); mul4(i); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        struct { hkReal ny, nz; } temp;
        temp.ny = a.z * b.x - a.x * b.z;
        temp.nz = a.x * b.y - a.y * b.x;
        x = a.y * b.z - a.z * b.y;
        y = temp.ny; z = temp.nz; w = 0.0f;
    }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline void setMulInverseMul(const hkMatrix3& a, const hkMatrix3& b) {
        hkMatrix3 r = a;
        int i = 2;
        do {
            const hkVector4& src = b.getColumn(i);
            const hkReal x = src.x;
            const hkReal y = src.y;
            const hkReal z = src.z;
            hkVector4& out = getColumn(i);
            out.x = r.m_col0.x * x + r.m_col0.y * y + r.m_col0.z * z;
            out.y = r.m_col1.x * x + r.m_col1.y * y + r.m_col1.z * z;
            out.z = r.m_col2.x * x + r.m_col2.y * y + r.m_col2.z * z;
            out.w = 0.0f;
        } while (--i >= 0);
    }
};
struct hkTransform {
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
};
struct RagdollLimitsData {
    char pad[0x20];
    hkMatrix3 frameA;
    hkMatrix3 frameB;
    void Math_Mat4MultiplyPair(const hkTransform& a, const hkTransform& b,
                               const hkVector4& twist, const hkVector4& plane);
};

// FUNCTION: 00ae23c0
void RagdollLimitsData::Math_Mat4MultiplyPair(const hkTransform& a, const hkTransform& b,
                                              const hkVector4& twist, const hkVector4& plane)
{
    // Build a common world-space frame, then express it in each body's coordinates.
    hkMatrix3 frame;
    frame.m_col0 = twist;
    frame.m_col0.mul4(frame.m_col0.lengthInverse3());
    frame.m_col1 = plane;
    frame.m_col1.normalize3();
    frame.m_col2.setCross(frame.m_col0, frame.m_col1);
    frameA.setMulInverseMul(a.m_rotation, frame);
    frameB.setMulInverseMul(b.m_rotation, frame);
}
