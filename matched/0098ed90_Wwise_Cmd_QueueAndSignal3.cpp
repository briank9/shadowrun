// STATUS: MATCH (cl 13.10; MsgReserve ctor body in the TU so res does not escape; ref local on the first param store)
// DOES: [Audio] Wwise: sends a message of kind 0x1000 with four values to the monitor.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
struct Msg { unsigned int type, pad04, a, b, c, d; };
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;
// FUNCTION: 0098ed90
void __cdecl QueueAndSignal3(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    MsgReserve res(0xf8);
    Msg* m = res.m_ptr;
    if (m) {
        unsigned int& r_a = m->a;
        m->type = 0x1000;
        r_a = a;
        m->b = b;
        m->c = c;
        m->d = d;
        unsigned int sz = res.m_size;
        MonitorCtx* pMon = g_pMonitor;
        pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
        SetEvent(pMon->m_hEvent);
    }
}

// MsgReserve ctor = 0098c110 (Wait_PollUntilNonZero), defined here on purpose: with its body in the TU cl 13.10
// sees that `this` does not escape, so stores through m do not alias res.m_size and the sz load is hoisted
// above the last field store (as in the original). Without it: wrong register on the post-call hEvent load.
struct PollInner { Msg* TryReserve(unsigned int size); };
struct PollMgr { char pad00[0x20]; int m_flag; char pad24[0x40]; PollInner m_inner; };
extern PollMgr* g_pPollMgr;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);
MsgReserve::MsgReserve(unsigned int size) {
    m_ptr = 0;
    m_size = size;
    PollMgr* mgr = g_pPollMgr;
    if (mgr->m_flag) {
        PollInner* inner = &mgr->m_inner;
        m_ptr = inner->TryReserve(size);
        while (!m_ptr) {
            Sleep(0);
            m_ptr = inner->TryReserve(m_size);
        }
    }
}
