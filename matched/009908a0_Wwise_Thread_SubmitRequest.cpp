// STATUS: 15.2% partial (cl 13.10)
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
struct FreeList {
    int Insert(int p1, Req** ppReq);
};
struct ThreadMgr {
    char pad00[0x58];
    FreeList m_list;  // 0x58
    char pad5c[0x1c];
    int m_f78;        // 0x78
    int Thread_SubmitRequest(int p1, Req* req, int p3);
};

// FUNCTION: 009908a0
int ThreadMgr::Thread_SubmitRequest(int p1, Req* req, int p3) {
    req->m_f14 = m_f78;
    req->m_f30 = p3;
    int res = m_list.Insert(p1, &req);
    NineDwords n;
    n.d[0] = 0;
    int id = req->m_sub34 ? req->m_sub34->m_fd0 : -1;
    Event_AllocQueueAndSignal(req->m_f28, id, req->m_fd, 3, n, req->m_sub8->m_f0c, 0);
    return res;
}
