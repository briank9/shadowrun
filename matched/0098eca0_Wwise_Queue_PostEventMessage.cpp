// STATUS: MATCH (cl 13.10; p4..p7 = one by-value Quad copied through a Quad* local; p3 stored through an unsigned int& local so p1/p2 are not sunk past it)
// DOES: [Audio] Wwise: sends a message of kind 0x40 about a sound to the monitor, unless its number has the mark 0x40000000.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
struct Quad { unsigned int a, b, c, d; };
struct Msg { unsigned int type, ts, p1, p2, p3, pad14; Quad q; };
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;

// FUNCTION: 0098eca0
void __cdecl Queue_PostEventMessage(unsigned int p1, unsigned int p2, unsigned int p3, Quad q) {
    if ((p2 & 0x40000000u) == 0) {
        MsgReserve res(0xf8);
        Msg* m = res.m_ptr;
        if (m) {
            unsigned int& rp3 = m->p3;
            m->type = 0x40;
            m->ts = g_timestamp;
            m->p1 = p1;
            m->p2 = p2;
            rp3 = p3;
            Quad* pq = &m->q;
            *pq = q;
            unsigned int sz = res.m_size;
            MonitorCtx* pMon = g_pMonitor;
            pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
            SetEvent(pMon->m_hEvent);
        }
    }
}
