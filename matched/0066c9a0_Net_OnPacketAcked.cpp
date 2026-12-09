// STATUS: 77.7% log ptr ebx/ebp swap vs name ptr; dead hi-store scheduling of by-value PacketId copies (alt: scratch/big_1669_u_b.cpp)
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

extern LogObj* g_packetLog;                      // 0x17b786c

__forceinline LogObj* PacketLog()
{
    LogObj* p = g_packetLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_packetLog;
        if (p == 0) {
            static LogObj s(0, "conduit:packet");
            p = &s;
            g_packetLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct PacketId { unsigned __int64 v; };

struct Counters { void AddInt64(int v); };
struct Ring { char pad_0[0x10]; int count; unsigned char done[128]; void ClearCompleted();
    void Ack(const PacketId& id) { done[(unsigned)id.v & 0x7f] = 1; count++; ClearCompleted(); } };
struct FragOwner { void AckIfIdle(unsigned __int64 id); };
struct Listener { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void OnAck(unsigned __int64 id); };
struct SlotInfo { int bits; int x; };
struct SlotTable { SlotInfo e[128]; int Bits(PacketId id) { return e[(unsigned)id.v & 0x7f].bits; } };

struct Conduit {
    char name[0x1e4];
    Counters stats;
    char pad_1e9[0x608 - 0x1e9];
    Ring ring;
    char pad_69c[0xaa0 - 0x69c];
    SlotTable slots;
    char pad_ea0[0x1768 - 0xea0];
    FragOwner frags;
    char pad_1769[0x97f4 - 0x1769];
    Listener* listener;
    virtual void BuildName();
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
    void Count(PacketId id) { stats.AddInt64(slots.Bits(id)); }
    void Mark(PacketId id) { ring.Ack(id); }
    void OnPacketAcked(const PacketId& id);
};

// FUNCTION: 0066c9a0
void Conduit::OnPacketAcked(const PacketId& id)
{
    LogObj* p = PacketLog();
    if (p->level >= p->cfg->level) {
        PacketId c = id;
        Log_FormatMessage(p, "%s: packet #%d acknowledged, size in bits %d", Name(), (unsigned)c.v, slots.Bits(id));
    }
    Count(id);
    Mark(id);
    frags.AckIfIdle(id.v);
    if (listener != 0)
        listener->OnAck(id.v);
}
