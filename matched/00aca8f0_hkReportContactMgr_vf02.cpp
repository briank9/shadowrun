// STATUS: 9%
// FUNCTION: 00aca8f0
// FLAGS: /O2 /Gy

struct hkVector4 {
    float x, y, z, w;
};

struct hkEntity {
    char pad[0x1d4];
    short m_contactListenersCount;
};

struct hkContactPoint {
    hkVector4 m_pos;
    hkVector4 m_normal;
};

struct hkContactPointEvent {
    void* m_a;
    void* m_b;
    int m_type;
    int m_pad10;
    hkContactPoint* m_contactPoint;
    void* m_material;
    int m_pad1c;
    int m_flags;
    float m_projectedVelocity;
    int m_contactMgr;
    void* m_c;
    void* m_d;
    short m_e;
    short m_f;
};

extern "C" void __cdecl hk_008c95e0(hkContactPoint* cp, hkVector4* out);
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
    hk_008c95e0(cp, &v0);
    hk_008c95e0(cp, &v1);

    float dx = v1.x - v0.x;
    float dy = v1.y - v0.y;
    float dz = v1.z - v0.z;

    hkContactPointEvent ev;
    ev.m_a = a;
    ev.m_b = b;
    ev.m_type = 1;
    ev.m_contactPoint = cp;
    ev.m_material = e;
    ev.m_flags = 0;
    ev.m_projectedVelocity = cp->m_normal.y * dy + cp->m_normal.x * dx + cp->m_normal.z * dz;
    ev.m_contactMgr = 0;
    ev.m_c = c;
    ev.m_d = d;
    ev.m_e = 0;
    ev.m_f = 0;

    hk_00acc820(m_world, &ev);
    if (entA->m_contactListenersCount != 0) {
        hk_00acc2e0(entA, &ev);
    }
    if (entB->m_contactListenersCount != 0) {
        hk_00acc2e0(entB, &ev);
    }

    if (ev.m_contactMgr != 0) {
        return -1;
    }
    m_index = ev.m_f;
    return 0;
}
