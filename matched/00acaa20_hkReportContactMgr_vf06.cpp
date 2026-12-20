// STATUS: 78.2% 197/197B exact; __cdecl helpers + float a4, minor field store order
// FUNCTION: 00acaa20
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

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

// FUNCTION: 00acaa20
int hkReportContactMgr::vf06(int a0, int a1, int a2, int a3, float a4, int a5, int a6, float* pDist, hkContactPointOut* pOut) {
    hkContactEvent ev;
    ev.a0 = a0;
    pOut->b7 = 1;
    pOut->s4 = 0;
    pOut->b6 = 0;
    ev.dist = *pDist;
    ev.a1 = a1;
    ev.p9 = pOut;
    ev.a4 = a4;
    hkEntityAca* ea = m_entA;
    ev.a5 = a5;
    hkEntityAca* eb = m_entB;
    ev.a2 = a2;
    ev.a6 = a6;
    ev.zero8 = 0;
    ev.a3 = a3;
    ev.zero20 = 0;
    ev.mgr = this;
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
