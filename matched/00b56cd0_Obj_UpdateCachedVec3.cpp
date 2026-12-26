// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Moves the point that the spring pulls to and wakes the body when it really moved.
// NAME: hkMouseSpringAction_setMousePosition
// Havok x87: if the new position moved more than eps (xyz), notify the owner; then cache it.
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setAbs4(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
    void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};
// eps is a float LITERAL (an extern global gives fld d / fcomp st(1) instead of fcom [d])
__forceinline int cmpLE(const hkVector4& v, float e) { return (v.x <= e ? 8 : 0) | (v.y <= e ? 4 : 0) | (v.z <= e ? 2 : 0) | (v.w <= e ? 1 : 0); }

struct Owner {
    char pad_0[8];
    int m_8;
    void update();   // 0xac27d0
};

struct Obj {
    char pad_0[0x18];
    Owner* m_owner;      // +0x18
    char pad_1c[0x30 - 0x1c];
    hkVector4 m_pos;     // +0x30
    void setPos(const hkVector4& p);
};

// FUNCTION: 00b56cd0
void Obj::setPos(const hkVector4& p) {
    hkVector4 d;
    d.setSub4(p, m_pos);
    d.setAbs4(d);
    int mask = cmpLE(d, 0.001f);
    if ((mask & 0xe) != 0xe) {
        Owner* o = m_owner;
        if (o && o->m_8)
            o->update();
    }
    m_pos = p;
}
