// STATUS: MATCH (cl 13.10; + MsgReserve ctor body defined in the TU so res does not escape and the sz load is hoisted over the last store)
// DOES: [Audio] Puts a command with six given values into the queue of the sound engine and wakes its thread.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
struct Msg { unsigned int type, ts, a, c, b, d, e, f; };
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;

// FUNCTION: 0098edf0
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
