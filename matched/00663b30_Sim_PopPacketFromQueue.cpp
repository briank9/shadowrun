// STATUS: MATCH
// DOES: [Debug] Takes the next due packet out of the simulation of a bad connection.
// NAME: Netlib::SocketSimulation::Pop
// stores through a __restrict copy of this: the original loads g_simLog before them (no alias with the global).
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
void* __cdecl w_memset(void*, int, unsigned int);

extern LogObj* g_simLog;                         // 0x1540264

__forceinline LogObj* SimLog()
{
    LogObj* p = g_simLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_simLog;
        if (p == 0) {
            static LogObj s(0, "sprocket:readerWriter:simulation");
            p = &s;
            g_simLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Packet { char pad_0[0x18]; int bits; char pad_1c[0x48 - 0x1c]; int id; };
struct QEntry { Packet* pkt; int a, b, c; };

struct SimQueue {
    int receive;                                 // +0
    char pad_4[0x20 - 0x4];
    float bytesF;                                // +0x20
    unsigned bytes;                              // +0x24
    int count;                                   // +0x28
    int pad_2c;
    QEntry entries[1];                           // +0x30
    Packet* Pop();
};

// FUNCTION: 00663b30
Packet* SimQueue::Pop()
{
    --count;
    int off = count * 16;
    QEntry* e = (QEntry*)((char*)entries + off);
    Packet* p = e->pkt;
    w_memset(e, 0, 0x10);
    unsigned n = (unsigned)(p->bits + 7) >> 3;
    SimQueue* __restrict q = this;
    q->bytesF -= n;
    q->bytes -= n;
    LogObj* l = SimLog();
    if (l->level >= l->cfg->level) {
        Log_FormatMessage(l, "packet #%d poped from simulation %s queue", p->id, receive == 0 ? "send" : "receive");
    }
    return p;
}
