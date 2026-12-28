// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Reports that a contact at a time within the step really happens.
// NAME: hkReportContactMgr_confirmToi
// FUNCTION: 00acac10 ?vf10@hkReportContactMgr@@UAEXPAUPair@@MPBX@Z
struct Body {
    int pad00[2];
    void* m_world;
    int pad0c;
    unsigned char m_data[0x1d4 - 0x10];
    unsigned short m_flag;
};

struct Pair {
    int pad00;
    Body* m_bodyA;
    Body* m_bodyB;
    float m_dist;
    unsigned char m_10[0x10];
    unsigned char m_20[0x10];
};

struct Event {
    void* a;
    void* b;
    int pad08;
    void* c;
    void* d;
    float e;
    float f;
    int g;
    int h;
};

extern "C" void __cdecl hk_acc870(void* world, Event* ev);
extern "C" void __cdecl hk_acc330(Body* body, Event* ev);

struct hkReportContactMgr {
    virtual void vf10(Pair* pair, float dist, const void* unused);
};

void hkReportContactMgr::vf10(Pair* pair, float dist, const void* unused) {
    Event ev;
    ev.e = dist;
    Body* a = pair->m_bodyA;
    ev.f = pair->m_dist;
    Body* b = pair->m_bodyB;
    ev.a = a->m_data;
    ev.b = b->m_data;
    ev.c = pair->m_20;
    ev.d = pair->m_10;
    ev.g = 0;
    ev.h = 0;
    hk_acc870(a->m_world, &ev);
    if (pair->m_bodyA->m_flag != 0) {
        hk_acc330(pair->m_bodyA, &ev);
    }
    if (pair->m_bodyB->m_flag != 0) {
        hk_acc330(pair->m_bodyB, &ev);
    }
}
