// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Reports a contact at a time within the step.
// NAME: hkReportContactMgr_addToi
// FUNCTION: 00acaa20

struct hkContactEvent {
    int a0;
    int a1;
    int zero8;
    int f0c;
    int a5;
    int a6;
    void* p9;
    float dist;
    int zero20;
    void* mgr;
    int a2;
    int a3;
    float a4;
};

struct hkEntityAca {
    char pad0[0x1d4];
    short count;
};

struct hkContactPointOut {
    char pad0[0x04];
    short s4;
    unsigned char b6;
    unsigned char b7;
};

extern "C" void __cdecl hk_acc820(void* mgr, hkContactEvent* ev);
extern "C" void __cdecl hk_acc2e0(hkEntityAca* ent, hkContactEvent* ev);

struct hkReportContactMgr {
    char pad0[0x0c];
    void* m_world;
    hkEntityAca* m_entA;
    hkEntityAca* m_entB;

    int vf06(int a0, int a1, int a2, int a3, float a4, int a5, int a6, float* pDist, hkContactPointOut* pOut);
};

int hkReportContactMgr::vf06(int a0, int a1, int a2, int a3, float a4, int a5, int a6, float* pDist, hkContactPointOut* pOut) {
    hkContactEvent ev;
    pOut->b7 = 1; pOut->s4 = 0; pOut->b6 = 0;
    ev.a0 = a0;
    ev.a1 = a1;
    ev.zero8 = 0;
    ev.a5 = a5;
    ev.a6 = a6;
    ev.p9 = pOut;
    ev.dist = *pDist;
    ev.mgr = this;
    ev.a2 = a2;
    ev.a3 = a3;
    ev.a4 = a4;
    ev.zero20 = 0;
    hkEntityAca* ea = m_entA;
    hkEntityAca* eb = m_entB;
    hk_acc820(m_world, &ev);
    if (ea->count != 0) {
        hk_acc2e0(ea, &ev);
    }
    if (eb->count != 0) {
        hk_acc2e0(eb, &ev);
    }
    *pDist = ev.dist;
    return ev.zero20;
}
