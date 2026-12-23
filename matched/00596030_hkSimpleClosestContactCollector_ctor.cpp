// STATUS: MATCH
// DOES: [Physics] Moves a Havok shape phantom to a position and reports whether it is free of penetrations there.
extern const float g_hkRealMax;                                   // 0x00f2a7a4
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4() {}
    __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Vec3 { float x, y, z; };
void __cdecl Struct_CopyWithZeroTail(hkVector4* out, const Vec3* in);   // 0x00609fd0

struct hkTransform {
    hkVector4 c0, c1, c2, t;
    hkTransform() {}
    __forceinline void setIdentity3() {
        c0.y = 0.0f; c0.z = 0.0f; c0.w = 0.0f;
        c1.x = 0.0f; c1.z = 0.0f; c1.w = 0.0f;
        c2.x = 0.0f; c2.y = 0.0f; c2.w = 0.0f;
        c0.x = 1.0f; c1.y = 1.0f; c2.z = 1.0f;
    }
};
struct hkCdPointCollector {
    float m_earlyOutDistance;
    virtual ~hkCdPointCollector() {}
};
struct hkSimpleClosestContactCollector : hkCdPointCollector {
    bool m_hasHit;
    char pad_9, pad_a, pad_b; int pad_c;
    hkVector4 m_position;
    hkVector4 m_separatingNormal;                                 // distance in the last component
    hkSimpleClosestContactCollector() { m_hasHit = false; m_separatingNormal.w = g_hkRealMax; m_earlyOutDistance = g_hkRealMax; }
    virtual ~hkSimpleClosestContactCollector() {}
};
struct hkShapePhantom {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    virtual void getPenetrations(hkCdPointCollector& c);          // +0x34
    void setTransform(const hkTransform& t);                      // 0x00aaeae0
};
struct PhantomProbe {
    char pad_0[0x10];
    hkShapePhantom* m_phantom;
    bool IsClear(const Vec3& p);
};

// FUNCTION: 00596030
bool PhantomProbe::IsClear(const Vec3& p) {
    hkVector4 pos;
    Struct_CopyWithZeroTail(&pos, &p);
    hkTransform xf;
    xf.setIdentity3();
    xf.t = pos;
    m_phantom->setTransform(xf);
    hkSimpleClosestContactCollector col;
    m_phantom->getPenetrations(col);
    return !col.m_hasHit;
}
