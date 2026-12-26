// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Returns the key of the first usable triangle or child shape of an extended mesh.
// NAME: hkExtendedMeshShape_getFirstKey
#include <iso646.h>
struct hkBool { char m; hkBool() {} hkBool(bool b) : m(b) {} operator bool() const { return m != 0; } };
struct hkVector4 { float x, y, z, w; };
extern float g_eps;     // 0x0110fe50
hkBool isDegenerate(const hkVector4& a, const hkVector4& b, const hkVector4& c, float eps);   // 0x00a71400
struct hkpShape { char pad0[0xc]; int m_type; float m_radius; char pad14[0xc]; hkVector4 m_v[3]; };
__forceinline bool Valid(const hkpShape* s) { if (s->m_type != 5) return true; return !isDegenerate(s->m_v[0], s->m_v[1], s->m_v[2], g_eps); }
__forceinline bool Valid2(const hkpShape* s) { if (s->m_type == 5) { if (isDegenerate(s->m_v[0], s->m_v[1], s->m_v[2], g_eps)) return false; } return true; }
struct __declspec(align(16)) ShapeBuffer { char b[0x200]; };
struct Shape {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual unsigned getNextKey(unsigned key) const; virtual void v4();
    virtual const hkpShape* getChildShape(unsigned key, ShapeBuffer& buf) const;
    char pad4[0x24]; int m_28; int m_2c; int m_30; int m_34;
    unsigned getFirstKey() const;
};
// FUNCTION: 00a64230
unsigned Shape::getFirstKey() const {
    if (m_34 + m_28 == 0) return 0xffffffff;
    unsigned key = m_28 ? 0 : 0x80000000;
    ShapeBuffer buf;
    const hkpShape* s = getChildShape(key, buf);
    if (s->m_type != 5) return key; if (!isDegenerate(s->m_v[0], s->m_v[1], s->m_v[2], g_eps)) return key; return getNextKey(key);
}
