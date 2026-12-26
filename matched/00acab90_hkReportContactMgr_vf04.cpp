// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Reports the end of a contact point.
// NAME: hkReportContactMgr_removeContactPoint
struct Body {
    char pad0[0x1d4];
    short m_1d4;
};
struct Event {
    unsigned short a;
    short pad2;
    int b;
    Body* c;
    Body* d;
    int pad10;
    void* mgr;
    int p2;
};
extern "C" void __cdecl fn_acc8c0(void* mgr, Event* e);
extern "C" void __cdecl fn_acc380(Body* b, Event* e);
struct hkReportContactMgr {
    char pad0[0xc];
    void* m_c;
    Body* m_10;
    Body* m_14;
    void __thiscall vf04(unsigned short p1, int p2);
};
// FUNCTION: 00acab90
void __thiscall hkReportContactMgr::vf04(unsigned short p1, int p2) {
    Body* b1 = m_10;
    Body* b2 = m_14;
    Event e;
    e.a = p1;
    e.b = 0;
    e.c = b1;
    e.d = b2;
    e.mgr = this;
    e.p2 = p2;
    fn_acc8c0(m_c, &e);
    if (b1->m_1d4 != 0) {
        fn_acc380(b1, &e);
    }
    if (b2->m_1d4 != 0) {
        fn_acc380(b2, &e);
    }
}
