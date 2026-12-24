// STATUS: 98.5% only the pop-time add differs: original adds now.lo from memory into edx then copies to ebx (ours mov ebx,[now]; add ebx,edx)
// DOES: [Network] Simulates a bad connection: drops a packet at random or when the queue is full, otherwise queues it for delivery after a random delay.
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
extern "C" __declspec(dllimport) int __cdecl rand(void);

extern LogObj* g_simLog1;
extern LogObj* g_simLog2;
extern LogObj* g_simLog3;
extern LogObj* g_simLog4;

#define SIMLOG(var, g, A) \
    LogObj* var = g; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(A, "sprocket:readerWriter:simulation"); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

struct TimeStamp { unsigned lo, hi; TimeStamp() {} TimeStamp(unsigned ms) : lo(ms), hi(0) {} unsigned Ms() const { return lo; } };
TimeStamp __cdecl w_timeGetTime(void);

struct Packet {
    virtual void Destroy(int flags);
    char pad_4[0x18 - 0x4];
    int bits;                                    // +0x18
    char pad_1c[0x48 - 0x1c];
    int id;                                      // +0x48
    int Id() const { return id; }
};

struct SortedArray {
    int count;                                   // +0x28
    int maxCount;                                // +0x2c
    void Insert(Packet* p, TimeStamp t);  // 0x663450
};

struct SimQueue {
    int receive;                                 // +0
    int minDelay;                                // +4
    int maxDelay;                                // +8
    int lossPct;                                 // +0xc
    TimeStamp start;                             // +0x10
    unsigned capacity;                           // +0x18
    int pad_1c;
    float bytesF;                                // +0x20
    unsigned bytes;                              // +0x24
    SortedArray queue;                           // +0x28
    void Enqueue(Packet* p);
};

// FUNCTION: 00664100
void SimQueue::Enqueue(Packet* p)
{
    unsigned n = (unsigned)(p->bits + 7) >> 3;
    if (bytes + n > capacity) {
        SIMLOG(l, g_simLog1, 0)
        if (l->level >= l->cfg->level)
            Log_FormatMessage(l, "buffer overflowed, packet lost");
    } else if (queue.count == queue.maxCount) {
        SIMLOG(l, g_simLog2, 0)
        if (l->level >= l->cfg->level)
            Log_FormatMessage(l, "queue full, packet lost");
    } else if (rand() % 100 < lossPct) {
        SIMLOG(l, g_simLog3, 1)
        if (l->level >= l->cfg->level)
            Log_FormatMessage(l, "simualted packet lost");
    } else {
    TimeStamp now = w_timeGetTime();
    if (queue.count == 0) {
        bytesF = 0.0f;
        start = w_timeGetTime();
    }
    int mn = minDelay;
    int delay = rand() % (maxDelay - mn + 1) + mn;
    TimeStamp t;
    t.lo = delay + *(volatile int*)&now.lo;
    t.hi = 0;
    SIMLOG(l, g_simLog4, 0)
    if (l->level >= l->cfg->level)
        Log_FormatMessage(l, "packet #%d placed in simulation %s queue with pop time %u", p->Id(), receive == 0 ? "send" : "receive", t);
    queue.Insert(p, t);
    bytes += n;
    return;
    }
    p->Destroy(1);
}
