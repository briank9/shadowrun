// STATUS: MATCH
// FUNCTION: 00a76eb0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the normal of a contact point with its distance as the fourth part.
// NAME: hkContactPoint_setNormalAndDistance
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Vec4 {
    float x, y, z, w;
};
struct Obj_a76eb0 {
    char pad[0x10];
    Vec4 m_10;
    void fn(const Vec4& v, float w);
};
void Obj_a76eb0::fn(const Vec4& v, float w) {
    m_10.x = v.x;
    m_10.y = v.y;
    m_10.z = v.z;
    m_10.w = v.w;
    _ReadWriteBarrier();
    m_10.w = w;
}
