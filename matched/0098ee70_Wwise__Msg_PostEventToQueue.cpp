// STATUS: 93.2% (117/117B; MsgReserve+locals template, store order a,b,c,e,d,f, ref on f; left: size load lands after the f store/push esi - sz declared before f gives the right order but swaps ecx/edx)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
struct Msg { unsigned int type, ts, a, c, b, d, e, f; };
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;

// FUNCTION: 0098ee70
void __cdecl QueueAndSignal(long a, long b, long c, long d, long e, long f)
{
    MsgReserve res(0xf8);
    Msg* m = res.m_ptr;
    if (m) {
        m->type = 0x100;
        m->ts = g_timestamp;
        unsigned int& rf = m->f;
        m->a = a;
        m->b = b;
        m->c = c;
        m->e = e;
        m->d = d;
        rf = f;
        unsigned int sz = res.m_size;
        MonitorCtx* pMon = g_pMonitor;
        pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
        SetEvent(pMon->m_hEvent);
    }
}
