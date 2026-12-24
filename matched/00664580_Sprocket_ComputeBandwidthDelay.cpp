// STATUS: 94.3% all instructions and the length right; left: stack slots (frame 0x28 against 0x1c, the volatile time parts do not share slots) and one fldcw two rows late
// DOES: [Networking] Works out how long a simulated send or receive queue must wait before the next packet, from the bandwidth limit and the packet's own release time.
#define VV volatile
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

extern LogObj* VV g_simLogA;                        // 0x1540300
extern LogObj* VV g_simLogB;                        // 0x15402ec
extern LogObj* VV g_simLogC;                        // 0x15402dc

struct TimeStamp {
    unsigned time;
    unsigned hi;
};
TimeStamp* __cdecl w_timeGetTime(TimeStamp* p);

struct Packet { char pad_0[0x18]; int bits; };
struct QTime { unsigned time; volatile unsigned hi; };
struct QEntry { Packet* pkt; int a; QTime ts; };

struct SimQueue {
    int receive;                                 // +0
    char pad_4[0x1c - 0x4];
    float rate;                                  // +0x1c
    float bytesF;                                // +0x20
    unsigned bytes;                              // +0x24
    int count;                                   // +0x28
    int pad_2c;
    QEntry entries[1];                           // +0x30
    unsigned ComputeBandwidthDelay();
};

template<class T> inline const T& Max(const T& a, const T& b) { return a > b ? a : b; }

#define LAZYLOG(G, P) \
    P = G; \
    if (P == 0) { \
        GetCS()->Enter(); \
        P = G; \
        if (P == 0) { \
            static LogObj s(0, "sprocket:readerWriter:simulation"); \
            P = &s; \
            G = P; \
        } \
        GetCS()->Leave(); \
    }

template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }
inline const QTime& J(const QTime& a) { return a; }
inline unsigned Conv(double d) { return (unsigned)d; }
inline unsigned MaxV(unsigned a, unsigned b) { return a > b ? a : b; }
inline void MaxTo(unsigned& a, const unsigned& b) { a = Max(a, b); }
struct Tm { unsigned lo, hi; Tm() {} explicit Tm(unsigned a) : lo(a), hi(0) {} Tm operator-(const Tm& o) const { return Tm(lo - o.lo); } const unsigned& L() const { return lo; } unsigned* P() { return &lo; } };
inline Tm Sub(const Tm& a, const Tm& b) { Tm r; r.hi = 0; r.lo = a.lo - b.lo; return r; }
union U64 { unsigned __int64 v; struct { unsigned lo, hi; }; };
inline unsigned MaxT(const unsigned& a, const Tm& b) { return a > b.lo ? a : b.lo; }
struct One { unsigned v; };
inline One One_(unsigned a) { One o; o.v = a; return o; }
inline void Set(unsigned& a, unsigned b) { a = b; }
inline TimeStamp Mk(unsigned a) { TimeStamp t; t.time = a; t.hi = 0; return t; }
struct TT { unsigned v; TT() {} void Set(unsigned a) { v = a; } unsigned Get() const { return v; } };
inline TT MkT(unsigned a) { TT o; o.v = a; return o; }

inline unsigned Next1(const SimQueue* s, Packet*& p) {
    volatile unsigned hi; struct { unsigned time; } ts; ts.time = 0;
    p = 0;
    hi = 0x80000000;
    int c = s->count;
    if (c != 0) {
        int o = c * 16; const QEntry& q = *(QEntry*)((char*)s + o + 0x20); p = q.pkt; const QTime& r = q.ts;
        ts.time = r.time; hi = r.hi;
    }
    return ts.time;
}
// FUNCTION: 00664580
unsigned SimQueue::ComputeBandwidthDelay()
{
    LogObj* l;
    QTime d; unsigned result = 0xffffffff; unsigned t; volatile unsigned hi; TimeStamp now;
    if (count != 0) {
        
        unsigned due = 0;
        Packet* pkt = 0;
        hi = 0x80000000;
        int c = count;
        if (c != 0) {
            int o = c * 16; const QEntry& q = *(QEntry*)((char*)this + o + 0x20); pkt = q.pkt; const QTime& r = q.ts;
            due = r.time; hi = r.hi;
        }
        w_timeGetTime(&now);
        unsigned n = (unsigned)(pkt->bits + 7) >> 3;
        result = 0;
        unsigned have = (unsigned)bytesF;
        if (n > have) {
            t = (unsigned)((float)(n - have) / rate * 1000.0); result = Max(result, t);
            LAZYLOG(g_simLogA, l)
            int lv = l->cfg->level;
            if (l->level >= lv)
                Log_FormatMessage(l, "simulation %s queue bandwidth time needed = %d", receive == 0 ? "send" : "receive", t);
        }
        if (due > now.time) {
            
            unsigned dt = due - now.time; d.hi = 0; d.time = dt; result = Max(result, d.time);
            LAZYLOG(g_simLogB, l)
            int lv = l->cfg->level;
            if (l->level >= lv)
                Log_FormatMessage(l, "simulation %s queue pop time needed = %d", receive == 0 ? "send" : "receive", dt);
        }
    }
    LAZYLOG(g_simLogC, l)
    if (l->level >= l->cfg->level) {
        const char* dir = receive == 0 ? "send" : "receive";
        Log_FormatMessage(l, "simulation %s queue bandwidth interval = %d", dir, result);
    }
    return result;
}
