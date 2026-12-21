// STATUS: 98.7% (157/157B; 0098ef90 recipe; only eax vs edx on the post-call hEvent load, family issue of 0098e990)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" {
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}
struct NineWords { unsigned int w[9]; };
struct Quad { unsigned int a, b, c, d; };
struct Msg {
    unsigned int type, ts, p1, p2, p7;
    NineWords p8;
    Quad q;
    unsigned int s44, s48;
};
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;
// FUNCTION: 0098e850
void Event_AllocQueueAndSignal(
    unsigned int p1, unsigned int p2, Quad q,
    unsigned int p7, NineWords p8, unsigned int s44, unsigned int s48)
{
    MsgReserve res(0x50);
    Msg* m = res.m_ptr;
    if (m) {
        unsigned int& r7 = m->p7;
        unsigned int& r1 = m->p1;
        m->type = 1;
        m->ts = g_timestamp;
        r7 = p7;
        m->p2 = p2;
        Quad* pq = &m->q;
        *pq = q;
        r1 = p1;
        m->p8 = p8;
        m->s44 = s44;
        unsigned int sz = res.m_size;
        m->s48 = s48;
        MonitorCtx* pMon = g_pMonitor;
        pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
        SetEvent(pMon->m_hEvent);
    }
}
