// STATUS: MATCH
// DOES: [Audio] Pauses a delayed audio command: notes the pause time and the fade, puts the command in the list of paused commands and posts an event.
// FILLER: the volatile stores to m_f14 and m_f30 are a no-code knob that keeps the store order; not from the original.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct NineDwords { int d[9]; };
struct FourDwords { int d[4]; };
void __cdecl Event_AllocQueueAndSignal(int a, int b, FourDwords c, int code, NineDwords n, int d, int z);
struct Sub8 {
    int pad0[3];
    int m_f0c;
};
struct Sub34 {
    char pad[0xd0];
    int m_fd0;
};
struct Req {
    int pad0[2];
    Sub8* m_sub8;     // 0x08
    int pad0c[2];
    int m_f14;        // 0x14
    FourDwords m_fd;  // 0x18..0x27
    int m_f28;        // 0x28
    int pad2c;
    int m_f30;        // 0x30
    Sub34* m_sub34;   // 0x34
};
struct FreeList { int Insert(int p1, Req** ppReq); };
struct ThreadMgr {
    char pad00[0x58]; FreeList m_list; char pad5c[0x1c]; int m_f78;
    int Thread_SubmitRequest(int p1, Req* req, int p3);
};
// FUNCTION: 009908a0
int ThreadMgr::Thread_SubmitRequest(int p1, Req* req, int p3) {
    Req* r = req; *(volatile int*)&r->m_f14 = m_f78; *(volatile int*)&r->m_f30 = p3;
    int res = m_list.Insert(p1, &req);
    NineDwords n;
    n.d[0] = 0;
    int s8 = r->m_sub8->m_f0c;
    int id = r->m_sub34 ? r->m_sub34->m_fd0 : -1;
    Event_AllocQueueAndSignal(r->m_f28, id, r->m_fd, 3, n, s8, 0);
    return res;
}
