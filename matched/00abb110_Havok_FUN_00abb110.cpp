// STATUS: 54.8% exact 717B size and param order (a,c,b,d); minor x87 fld scheduling on m_a.mul4
// FUNCTION: 00abb110
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>

struct hkVector4 {
    float x, y, z, w;

    inline void operator=(const hkVector4& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
    }

    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        float nx = v1.y * v2.z - v1.z * v2.y;
        float ny = v1.z * v2.x - v1.x * v2.z;
        float nz = v1.x * v2.y - v1.y * v2.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }

    __forceinline void normalize3() {
        float lenSq = x * x + y * y + z * z;
        float invLen;
        if (lenSq != 0.0f) {
            invLen = 1.0f / sqrtf(lenSq);
        } else {
            invLen = 0.0f;
        }
        float ox = x, oy = y, oz = z, ow = w;
        x = invLen * ox;
        y = oy * invLen;
        z = oz * invLen;
        w = ow * invLen;
    }
};

struct hkpHingeLimitsData_00abb110 {
    char pad[0x20];
    hkVector4 m_a;   // +0x20
    hkVector4 m_b;   // +0x30
    hkVector4 m_ab;  // +0x40
    hkVector4 m_c;   // +0x50
    hkVector4 m_d;   // +0x60
    hkVector4 m_cd;  // +0x70

    void __thiscall setInBodySpace(const hkVector4& a, const hkVector4& c, const hkVector4& b, const hkVector4& d);
};

// FUNCTION: 00abb110
void __thiscall hkpHingeLimitsData_00abb110::setInBodySpace(
    const hkVector4& a,
    const hkVector4& c,
    const hkVector4& b,
    const hkVector4& d)
{
    m_a = a;
    m_a.normalize3();
    m_b = b;
    m_b.normalize3();
    m_ab.setCross(a, b);
    m_c = c;
    m_c.normalize3();
    m_d = d;
    m_d.normalize3();
    m_cd.setCross(c, d);
}
