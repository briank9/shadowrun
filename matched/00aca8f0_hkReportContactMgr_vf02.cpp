// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// DOES: [Physics] Reports a new contact point with the speed at which the bodies meet there.
// NAME: hkReportContactMgr_addContactPoint
// FUNCTION: 00aca8f0

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkContactPoint {
    hkVector4 m_pos;
    hkVector4 m_normal;
};

struct hkEntity {
    char pad[0x1d4];
    short m_contactListenersCount;

    void __thiscall getVel(hkContactPoint* cp, hkVector4* out);
};

struct hkContactPointEvent {
    void* m_a;             // 0x00
    void* m_b;             // 0x04
    int m_type;            // 0x08
    int m_pad0c;           // 0x0c
    hkContactPoint* m_cp;  // 0x10
    void* m_e;             // 0x14
    int m_flags;           // 0x18
    float m_projVel;       // 0x1c
    int m_contactMgr;      // 0x20
    void* m_self;          // 0x24
    void* m_c;             // 0x28
    void* m_d;             // 0x2c
    short m_s0;            // 0x30
    short m_s1;            // 0x32
};

extern "C" void __cdecl hk_00acc820(void* mgr, hkContactPointEvent* ev);
extern "C" void __cdecl hk_00acc2e0(hkEntity* entity, hkContactPointEvent* ev);

struct hkReportContactMgr {
    char pad[0x0c];
    void* m_world;
    hkEntity* m_entityA;
    hkEntity* m_entityB;
    short m_index;

    short __thiscall vf02(void* a, void* b, void* c, void* d, void* e, hkContactPoint* cp);
};

short __thiscall hkReportContactMgr::vf02(void* a, void* b, void* c, void* d, void* e, hkContactPoint* cp) {
    hkEntity* entA = m_entityA;
    hkEntity* entB = m_entityB;

    hkVector4 v0, v1;
    entA->getVel(cp, &v0);
    entB->getVel(cp, &v1);

    hkVector4 diff;
    diff.x = v1.x - v0.x;
    diff.y = v1.y - v0.y;
    diff.z = v1.z - v0.z;

    hkContactPointEvent ev;
    ev.m_a = a;
    ev.m_b = b;
    ev.m_type = 1;
    ev.m_cp = cp;
    ev.m_e = e;
    ev.m_flags = 0;
    ev.m_contactMgr = 0;
    ev.m_c = c;
    ev.m_self = this;
    ev.m_d = d;
    ev.m_s0 = 0;
    ev.m_s1 = 0;
    ev.m_projVel = cp->m_normal.y * diff.y + cp->m_normal.x * diff.x + cp->m_normal.z * diff.z;

    hk_00acc820(m_world, &ev);
    if (entA->m_contactListenersCount != 0) {
        hk_00acc2e0(entA, &ev);
    }
    if (entB->m_contactListenersCount != 0) {
        hk_00acc2e0(entB, &ev);
    }

    if (ev.m_contactMgr == 0) {
        m_index = ev.m_s1;
        return 0;
    }
    return -1;
}
