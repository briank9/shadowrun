// STATUS: 95.5% (89/89B; MsgReserve+locals template; left: sz/p2 register swap ecx<->edx, sz load position; same family issue as 0098e990)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
struct Msg { unsigned int type, ts, a, b; };
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;

// FUNCTION: 0098e7f0
void Ipc_PostIntMessage(int p1, int p2)
{
    MsgReserve res(0xf8);
    Msg* m = res.m_ptr;
    if (m) {
        m->type = 0x40000000;
        m->ts = g_timestamp;
        unsigned int sz = res.m_size;
        m->a = p1;
        m->b = p2;
        MonitorCtx* pMon = g_pMonitor;
        pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
        SetEvent(pMon->m_hEvent);
    }
}
