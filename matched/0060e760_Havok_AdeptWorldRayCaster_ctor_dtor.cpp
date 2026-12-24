// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Casts a ray through the physics world when both ends lie inside it.
// NAME: Havok::AdeptWorldRayCaster::CastInWorld
struct hkVector4 { float x, y, z, w; };
struct hkBool { bool m_bool; __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool; } };
struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline hkBool containsPoint(const hkVector4& p, const hkVector4& mn) const {
        int m1 = (mn.x <= p.x ? 8 : 0) | (mn.y <= p.y ? 4 : 0) | (mn.z <= p.z ? 2 : 0) | (mn.w <= p.w ? 1 : 0);
        int m2 = (p.x <= m_max.x ? 8 : 0) | (p.y <= m_max.y ? 4 : 0) | (p.z <= m_max.z ? 2 : 0) | (p.w <= m_max.w ? 1 : 0);
        return hkBool(((m1 & m2) & 0xe) == 0xe);
    }
};
struct Broadphase {
    char pad0[0x70];
    hkAabb m_extents;                                      // +0x70
    void castRay(const hkVector4* from, void* collector);  // 0xac0bc0
};
struct RayQuery {
    virtual void vf00(); virtual void vf04();
    virtual bool GetResult();                              // +0x08
    virtual void vf0c();
    virtual void* GetCollector();                          // +0x10
    char pad4[0xc];
    hkVector4 m_from;                                      // +0x10
    hkVector4 m_to;                                        // +0x20
};
struct __declspec(align(16)) CasterBase {
    virtual ~CasterBase()  {}
    int pad4[15];
    int m_a;                                               // +0x40
    int m_b;                                               // +0x44
    __forceinline CasterBase() : m_a(0), m_b(0) {}
};
struct Caster : CasterBase {
    __forceinline Caster() {}
    virtual ~Caster()  {}
};
// FUNCTION: 0060e760
bool __stdcall AdeptWorldRayCaster_Cast(RayQuery* query, Broadphase* bp) {
    Caster caster; const hkVector4& mn = bp->m_extents.m_min;
    if (bp->m_extents.containsPoint(query->m_from, mn) && bp->m_extents.containsPoint(query->m_to, mn)) {
        bp->castRay(&query->m_from, query->GetCollector());
        return query->GetResult();
    }
    return false;
}
