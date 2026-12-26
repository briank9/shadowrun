// STATUS: MATCH
// FUNCTION: 00acacd0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Reports the present contact points to the listeners, but only every few steps as set for the bodies.
// NAME: hkReportContactMgr_processContact
struct Collidable { char pad_0[0x10]; signed char m_ownerOffset; };
struct Entity { char pad_0[0x6a]; unsigned short m_processDelay; char pad_6c[0x168]; short m_numCallbacks; };
struct ContactPoint { char pad[0x30]; };
struct CollisionData {
    ContactPoint* m_firstFree;
    void* m_owner;
    int pad_8[2];
    ContactPoint m_points[256];
    int getNum() const { return (int)(m_firstFree - &m_points[0]); }
};
struct hkReportContactMgr;
struct ContactProcessEvent {
    const Collidable& a; const Collidable& b;
    void* m_firedFrom;
    CollisionData& m_data;
    void* m_props[256];
    hkReportContactMgr* m_mgr;
    ContactProcessEvent(hkReportContactMgr* m, const Collidable& x, const Collidable& y, CollisionData& d) : a(x), b(y), m_data(d), m_mgr(m) {}
};
void hk_00acc910(void* p, ContactProcessEvent& ev);
void hk_00acc3d0(Entity* b, ContactProcessEvent& ev);
static __forceinline Entity* getEntity(const Collidable* c) { return (Entity*)((char*)c + c->m_ownerOffset); }
template<class T> inline T hkMin(T a, T b) { return a < b ? a : b; }
struct hkReportContactMgr {
    char pad_0[0xc];
    void* m_world;
    char pad_10[0x8];
    unsigned short m_skip;
    void vf05(const Collidable& a, const Collidable& b, const void* c, CollisionData& d);
};
void hkReportContactMgr::vf05(const Collidable& a, const Collidable& b, const void* c, CollisionData& d) {
    if (m_skip-- == 0) {
        Entity* ba = getEntity(&a);
        Entity* bb = getEntity(&b);
        m_skip = hkMin(ba->m_processDelay, bb->m_processDelay);
        ContactProcessEvent ev(this, a, b, d);
        for (int i = d.getNum() - 1; i >= 0; i--) ev.m_props[i] = 0;
        hk_00acc910(m_world, ev);
        if (ba->m_numCallbacks) hk_00acc3d0(ba, ev);
        if (bb->m_numCallbacks) hk_00acc3d0(bb, ev);
    }
}
