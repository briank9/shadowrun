// STATUS: 97.9% (94/94B; only eax vs edx on the hEvent load before SetEvent, same open issue as 0098e990/e9f0/eb20/ed30; ref local on a stops the type store sinking)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
struct Msg { unsigned int type, ts, a, b, c, d; };
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;

// FUNCTION: 0098ed90
void __cdecl QueueAndSignal3(int a, int b, int c, int d)
{
    MsgReserve res(0xf8);
    Msg* m = res.m_ptr;
    if (m) {
        unsigned int& r_a = m->a;
        m->type = 0x1000;
        r_a = a;
        m->b = b;
        m->c = c;
        unsigned int sz = res.m_size;
        m->d = d;
        MonitorCtx* pMon = g_pMonitor;
        pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
        SetEvent(pMon->m_hEvent);
    }
}
