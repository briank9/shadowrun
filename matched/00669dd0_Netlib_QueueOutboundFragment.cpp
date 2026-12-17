// STATUS: 93.6% improved from 91.0%: _WriteBarrier before volatile min-result store moves it before fmul (still after fadd, want after fild); g_log still not interleaved with fill fstp
// FLAGS: /O2 /Gy /EHsc /arch:SSE
#include <algorithm>
#include <intrin.h>
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_ofqLog;                         // 0x1540988

__forceinline LogObj* OfqLog()
{
    LogObj* p = g_ofqLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_ofqLog;
        if (p == 0) {
            static LogObj s(0, "outbound-fragment-queue");
            p = &s;
            g_ofqLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

template<class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

template<class T> inline T& Min2(T& a, T& b) { return b < a ? b : a; }

struct Named {
    virtual void ComputeName();
    char name[1];
    const char* Name() { if (!name[0]) ComputeName(); return name; }
};

__forceinline double FreeRatio(unsigned used)
{
    unsigned k = 0x800;
    used = Min(k, used);
    return (double)(0x800 - used) * (1.0 / 2048.0);
}

struct Fragment { int id; bool last; };

struct OutboundFragmentQueue {
    Named* owner;                                // +0
    unsigned head;                               // +4
    unsigned tail;                               // +8
    Fragment* frags[0x1000];                     // +0xc
    double fill;                                 // +0x4010
    static __forceinline double FreeRatio(unsigned used) {
        unsigned k = 0x800;
        unsigned m = std::min(k, used);
        double d = (double)(0x800 - m);
        _WriteBarrier();
        *(volatile unsigned*)&used = m;
        _ReadBarrier();
        return d * (1.0 / 2048.0);
    }
    void Add(Fragment* f);
};

// FUNCTION: 00669dd0
void OutboundFragmentQueue::Add(Fragment* f)
{
    frags[head] = f;
    unsigned old = head;
    head = (old + 1) & 0xfff;
    f->id = old;
    double r = FreeRatio((head - tail) & 0xfff);
    fill = std::min(r, fill);
    LogObj* p = OfqLog();
    if (p->level >= p->cfg->level) {
        const char* s = f->last ? "last" : "not last";
        int id = f->id;
        Log_FormatMessage(p, "%s: fragment added #%d %s", owner->Name(), id, s);
    }
}
