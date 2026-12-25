// STATUS: MATCH (cl 13.10; p5..p8 = by-value Quad via Quad* local; p1 and p3 stored through unsigned int& locals)
// DOES: [Audio] Wwise: sends a message of kind 0x20 about a sound to the monitor, unless its number has the mark 0x40000000.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
struct Quad { unsigned int a, b, c, d; };
struct Msg { unsigned int type, ts, p1, p2, p3, pad14; Quad q; unsigned int p4; };
struct RingBuf { void AdvanceAllocPointer(Msg* ptr, unsigned int size); };
struct MonitorCtx { unsigned char pad00[0x0c]; void* m_hEvent; unsigned char pad10[0x54]; RingBuf m_ringBuf; };
struct MsgReserve { Msg* m_ptr; unsigned int m_size; MsgReserve(unsigned int size); };
extern MonitorCtx* g_pMonitor;
extern unsigned int g_timestamp;

// FUNCTION: 0098ec10
void __cdecl Msg_PostWithEvent(unsigned int p1, unsigned int p2, unsigned int p3, unsigned int p4, Quad q) {
    if ((p2 & 0x40000000u) == 0) {
        MsgReserve res(0xf8);
        Msg* m = res.m_ptr;
        if (m) {
            unsigned int& rp1 = m->p1;
            unsigned int& rp3 = m->p3;
            m->type = 0x20;
            m->ts = g_timestamp;
            rp1 = p1;
            m->p2 = p2;
            rp3 = p3;
            m->p4 = p4;
            Quad* pq = &m->q;
            *pq = q;
            unsigned int sz = res.m_size;
            MonitorCtx* pMon = g_pMonitor;
            pMon->m_ringBuf.AdvanceAllocPointer(m, sz);
            SetEvent(pMon->m_hEvent);
        }
    }
}
