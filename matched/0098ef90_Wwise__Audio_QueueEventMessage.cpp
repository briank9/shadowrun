// STATUS: 51.6% improved from 13.8% (221/213B). intrinsic strlen/strcpy + Msg struct layout.
// FUNCTION: 0098ef90
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" {
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
    unsigned int __cdecl strlen(const char*);
    char* __cdecl strcpy(char*, const char*);
}
#pragma intrinsic(strlen, strcpy)
struct RingBuf { void AdvanceAllocPointer(void* ptr, int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { void* m_ptr; unsigned int m_size; void PollUntilNonZero(unsigned int size); };
struct NineWords { unsigned int w[9]; };
struct Msg {
    unsigned int type, ts, p1, p2, p7;
    NineWords p8;
    unsigned int p3, p4, p5, p6;
    unsigned int zero;
    unsigned short len;
    char str[1];
};
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;
void Audio_QueueEventMessage(
    unsigned int p1, unsigned int p2,
    unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6,
    unsigned int p7, NineWords p8, const char* pStr)
{
    unsigned short len = 0;
    if (pStr) len = (unsigned short)(strlen(pStr) + 1);
    MsgReserve res;
    res.PollUntilNonZero((unsigned int)len + 0x4e);
    if (res.m_ptr) {
        Msg* m = (Msg*)res.m_ptr;
        m->type = 0x2000000;
        m->ts = g_timestamp;
        m->p7 = p7;
        m->p2 = p2;
        m->p3 = p3;
        m->p4 = p4;
        m->p5 = p5;
        m->p6 = p6;
        m->p1 = p1;
        m->p8 = p8;
        m->zero = 0;
        m->len = len;
        if (len) strcpy(m->str, pStr);
        g_pMonitor->m_ringBuf.AdvanceAllocPointer(res.m_ptr, res.m_size);
        SetEvent(g_pMonitor->m_hEvent);
    }
}
