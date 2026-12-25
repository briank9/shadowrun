// STATUS: MATCH (cl 13.10; Quad by-value struct assign through a Quad* local; p7/p1 stored through unsigned int& locals so the stores are not sunk)
// DOES: [Audio] Wwise: sends a message of kind 0x2000000 with the data of a sound and a text to the monitor.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" {
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
    unsigned int __cdecl strlen(const char*);
    char* __cdecl strcpy(char*, const char*);
}
#pragma intrinsic(strlen, strcpy)
struct NineWords { unsigned int w[9]; };
struct Quad { unsigned int a, b, c, d; };
struct Msg {
    unsigned int type, ts, p1, p2, p7;
    NineWords p8;
    Quad q;
    unsigned int zero;
    unsigned short len;
    char str[1];
};
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;
// FUNCTION: 0098ef90
void Audio_QueueEventMessage(
    unsigned int p1, unsigned int p2, Quad q,
    unsigned int p7, NineWords p8, const char* pStr)
{
    unsigned short len = 0;
    if (pStr) len = (unsigned short)(strlen(pStr) + 1);
    MsgReserve res(len + 0x4e);
    Msg* m = res.m_ptr;
    if (m) {
        // references to the two fields: the compiler can no longer prove the stores do not alias
        // the neighbouring ones, so it keeps them in source position (plain m->p7 / m->p1 sink them)
        unsigned int& r7 = m->p7;
        unsigned int& r1 = m->p1;
        m->type = 0x2000000;
        m->ts = g_timestamp;
        r7 = p7;
        m->p2 = p2;
        Quad* pq = &m->q;
        *pq = q;
        r1 = p1;
        m->p8 = p8;
        m->zero = 0;
        m->len = len;
        if (len) strcpy(m->str, pStr);
        unsigned int sz = res.m_size;
        MonitorCtx* pMon = g_pMonitor;
        pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
        SetEvent(pMon->m_hEvent);
    }
}
