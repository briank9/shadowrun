// STATUS: MATCH
// DOES: [Networking] Works out how long a simulated send or receive queue must wait before the next packet, from the bandwidth limit and the packet's own release time.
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

extern LogObj* volatile g_simLogA;                        // 0x1540300
extern LogObj* volatile g_simLogB;                        // 0x15402ec
extern LogObj* volatile g_simLogC;                        // 0x15402dc

// milliseconds in 64 bits; sums and differences are cut back to 32 bits
struct TimeStamp { unsigned __int64 v; TimeStamp() : v(0x8000000000000000ui64) {} TimeStamp(unsigned __int64 ms) : v(ms) {}
    unsigned Low() const { return (unsigned)v; }
    TimeStamp operator-(const TimeStamp& o) const { return TimeStamp((v - o.v) & 0xffffffff); }
    bool operator>(const TimeStamp& o) const { return Low() > o.Low(); } };
TimeStamp __cdecl w_timeGetTime();
struct Packet { char pad_0[0x18]; int bits; unsigned Bytes() const { return (unsigned)(bits + 7) >> 3; } };
struct QEntry { Packet* pkt; int a; TimeStamp ts; };
struct SortedArray { int count; int maxCount; QEntry e[1]; SortedArray();
    __forceinline void Top(Packet*& p, TimeStamp& t) const { if (count != 0) { p = e[count - 1].pkt; t = e[count - 1].ts; } }
};
struct SimQueue {
    int receive;                                 // +0
    char pad_4[0x1c - 0x4];
    float rate;                                  // +0x1c
    float bytesF;                                // +0x20
    unsigned bytes;                              // +0x24
    SortedArray q;                              // +0x28
    SimQueue();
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

// FUNCTION: 00664580
unsigned SimQueue::ComputeBandwidthDelay()
{
    LogObj* l;
    unsigned result = 0xffffffff;
    if (q.count != 0) {
        TimeStamp due; Packet* pkt = 0; q.Top(pkt, due);
        TimeStamp now = w_timeGetTime();
        unsigned n = pkt->Bytes();
        result = 0;
        unsigned have = (unsigned)bytesF;
        if (n > have) {
            unsigned t = (unsigned)((float)(n - have) / rate * 1000.0);
            result = Max(result, t);
            LAZYLOG(g_simLogA, l)
            int lv = l->cfg->level;
            if (l->level >= lv)
                Log_FormatMessage(l, "simulation %s queue bandwidth time needed = %d", receive == 0 ? "send" : "receive", t);
        }
        if (due > now) {
            unsigned d = (due - now).Low();
            result = Max(result, d);
            LAZYLOG(g_simLogB, l)
            int lv = l->cfg->level;
            if (l->level >= lv)
                Log_FormatMessage(l, "simulation %s queue pop time needed = %d", receive == 0 ? "send" : "receive", d);
        }
    }
    LAZYLOG(g_simLogC, l)
    if (l->level >= l->cfg->level) {
        const char* dir = receive == 0 ? "send" : "receive";
        Log_FormatMessage(l, "simulation %s queue bandwidth interval = %d", dir, result);
    }
    return result;
}
