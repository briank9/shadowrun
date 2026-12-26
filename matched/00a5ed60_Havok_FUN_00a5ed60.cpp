// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a shape made of several spheres: copies the middle points and radii.
// NAME: hkMultiSphereShape_ctor
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct hkReferencedObject {
    virtual ~hkReferencedObject() throw();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() throw() { m_referenceCount = 1; }
};
struct __declspec(novtable) Mid : hkReferencedObject {
    int m_a;
    int m_b;
    Mid() throw() : m_a(0), m_b(0x10) {}
};
struct Obj : Mid {
    int m_n;
    hkVector4 m_v[1];
    Obj(const hkVector4* src, int n) throw();
    virtual ~Obj() throw();
};
// FUNCTION: 00a5ed60 ??0Obj@@QAE@PBUhkVector4@@H@Z
Obj::Obj(const hkVector4* src, int n) throw()
{
    for (int i = 0; i < n; i++) m_v[i] = src[i];
    m_n = n;
}

