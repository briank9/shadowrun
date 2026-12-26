// STATUS: MATCH - old hacks removed, natural source form
// FUNCTION: 00a85600
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Tests without an agent if a convex shape touches a convex list: first the list as one shape, then child by child.
// NAME: hkConvexListAgent_staticGetPenetrations
extern char g_00fc9640[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern unsigned long g_tlsIdx;

struct TimerBuf {
    int pad0;
    unsigned int* cur;
    int pad8;
    unsigned int* end;
};

extern "C" void __cdecl fn_00a956c0(void* a, void* b, void* c, void* col);
extern "C" void __cdecl fn_00a89d60(void* a, void* b, void* c, void* col);

struct __declspec(novtable) hkCdBodyPairCollector {
    virtual void v0();
    bool m_earlyOut;
    hkCdBodyPairCollector() : m_earlyOut(false) {}
};
struct hkFlagCdBodyPairCollector {
    virtual void v0();
    bool m_earlyOut;
    hkFlagCdBodyPairCollector() : m_earlyOut(false) {}
};

struct hkSymmetricAgentFlipBodyCollector : hkCdBodyPairCollector {
    virtual void v0();
    void* m_collector;
    hkSymmetricAgentFlipBodyCollector(void* c) : m_collector(c) {}
};

void __cdecl hk_00a85600(void* a, void* b, void* c, void* d) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
    unsigned int* p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)"LtCvxList";
        p[3] = (unsigned int)"StcheckHull";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 4;
    }
    hkFlagCdBodyPairCollector flagCol;
    fn_00a956c0(a, b, c, &flagCol);
    if (flagCol.m_earlyOut) {
        tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
        p = tb->cur;
        if (p < tb->end) {
            p[0] = (unsigned int)"Stchildren";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p[1] = t;
            tb->cur = p + 3;
        }
        hkSymmetricAgentFlipBodyCollector flipCol(d);
        fn_00a89d60(b, a, c, &flipCol);
    }
    tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
    p = tb->cur;
    if (p < tb->end) {
        p[0] = ((int)g_00fc9640);
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 3;
    }
}
