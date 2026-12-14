// STATUS: 85.8% stack layout only: original packs TimeStamp d into the x87 cw-save slot (frame 0x1c vs 0x20), all offsets shift by 4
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

extern LogObj* g_simLogA;                        // 0x1540300
extern LogObj* g_simLogB;                        // 0x15402ec
extern LogObj* g_simLogC;                        // 0x15402dc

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

// FUNCTION: 00664580
unsigned SimQueue::ComputeBandwidthDelay()
{
    TimeStamp now;
    QTime ts;
    volatile unsigned result = 0xffffffff;
    LogObj* l;
    if (count != 0) {
        ts.time = 0;
        Packet* pkt = 0;
        ts.hi = 0x80000000;
        int c = count;
        if (c != 0) {
            int off = c * 16;
            QEntry& q = *(QEntry*)((char*)this + off + 0x20);
            pkt = q.pkt;
            const QTime& r = q.ts;
            ts.time = r.time;
            ts.hi = r.hi;
        }
        w_timeGetTime(&now);
        unsigned n = (unsigned)(pkt->bits + 7) >> 3;
        result = 0;
        unsigned have = (unsigned)bytesF;
        if (n > have) {
            unsigned tt = (unsigned)((float)(n - have) / rate * 1000.0);
            volatile unsigned t = tt;
            result = tt;
            LAZYLOG(g_simLogA, l)
            int lv = l->cfg->level;
            if (l->level >= lv)
                Log_FormatMessage(l, "simulation %s queue bandwidth time needed = %d", receive == 0 ? "send" : "receive", t);
        }
        if (ts.time > now.time) {
            unsigned dt = ts.time - now.time;
            {
                TimeStamp d;
                d.hi = 0;
                d.time = dt;
                result = Max(*(unsigned*)&result, d.time);
            }
            LAZYLOG(g_simLogB, l)
            int lv = l->cfg->level;
            if (l->level >= lv)
                Log_FormatMessage(l, "simulation %s queue pop time needed = %d", receive == 0 ? "send" : "receive", dt);
        }
    }
    LAZYLOG(g_simLogC, l)
    if (l->level >= l->cfg->level) {
        const char* dir = receive == 0 ? "send" : "receive";
        unsigned r = result;
        Log_FormatMessage(l, "simulation %s queue bandwidth interval = %d", dir, r);
        return r;
    }
    return result;
}
