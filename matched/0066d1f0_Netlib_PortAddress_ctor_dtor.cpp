// STATUS: MATCH
// NAME: Conduit::WritePacket (own name; the class is taken from its "conduit:status" log)
// DOES: [Network] Writes one outgoing packet: the opening handshake, or sequence number, acknowledgements and payload, and records it as in flight.
// FILLER: J_() (x ? x : x, emits nothing) in Ring::Size and the byte rounding fixes registers
// NOTE: the volatile write of c.hi keeps a store that the compiler would drop
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

#define LAZY_LOG(var, lvl, name) \
    static LogObj* cached; \
    LogObj* var = cached; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = cached; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            cached = var = &s; \
        } \
        GetCS()->Leave(); \
    }

struct Triple { int b, c, a; };
struct NameBuf {
    int name[0x10];
    NameBuf() { *(char*)name = 0; }
};
struct PortAddress : NameBuf {
    virtual void v0();
    int a, b, c;
    PortAddress() {}
    void Set(const Triple& t) { a = t.a; b = t.b; c = t.c; }
};

#pragma pack(push, 4)
struct Pair {
    unsigned lo, hi;
    bool Empty() const { return lo == 0 && hi == 0x80000000; }
};
#pragma pack(pop)
extern Pair* w_timeGetTime(Pair*);

struct Occupancy {
    unsigned count;
    unsigned char bits[16];
};

struct Ring {
    Pair head, start;
    const Pair& Front() const { return head; }
    unsigned Size() const { return J_(head.lo - start.lo); }
    void BuildOccupancyBits(Occupancy*);
    void PushRecord(const Pair*, unsigned);
};
struct Stats { void AddBits(unsigned); };
struct Writer {
    char pad0[0x14];
    unsigned position, f18, padding;
    char pad20[0x48 - 0x20];
    Pair sequence;
    void* context;
    void AppendBit(bool*);
    void WriteID(Pair*);
    void WriteSeq(Pair*);
    void Write32(unsigned*);
    void WriteAddress(PortAddress*);
    void WriteBits(void*, unsigned*, int);
    void WriteCount(Pair*);
    void WriteOccupancy(Occupancy*);
    void SetPosition(unsigned);
    unsigned GetAlignedBytes();
    void OptionalID(Pair* id, bool& empty) {
        empty = id->Empty();
        AppendBit(&empty);
        if (!empty) WriteID(id);
    }
    void OptionalSeq(Pair* seq, bool& empty) {
        empty = seq->Empty();
        AppendBit(&empty);
        if (!empty) WriteSeq(seq);
    }
};
struct Fragments { void CheckInFlight(Pair, Writer*); };
struct IA {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Begin(Writer*);
    virtual unsigned GetPosition();
    virtual void Write(Pair, Writer*);
    virtual void Finish(Pair, Writer*);
};
struct IB {
    virtual void v0(); virtual void v1();
    virtual void Write(Pair, Writer*);
};
struct Conduit {
    virtual void BuildName();
    char name[64];
    char pad44[0x158-0x44];
    Triple address;
    char pad164[0x170-0x164];
    unsigned mode, f174, count;
    bool opening;
    Pair lastOpen, firstOpen;
    char pad190[0x1a8-0x190];
    Pair selfID, peerID;
    bool pending;
    char pad1b9[0x1c0-0x1b9];
    Pair lastSent;
    char pad1c8[0x380-0x1c8];
    Stats stats;
    char pad381[0x51c-0x381];
    bool padPacket;
    char pad51d[0x524-0x51d];
    unsigned padTo;
    char pad528[0x608-0x528];
    Ring outbound;
    char pad618[0xea0-0x618];
    Ring inbound;
    char padeb0[0x1740-0xeb0];
    Pair seqA, seqB;
    char pad1750[0x1768-0x1750];
    Fragments fragments;
    char pad1769[0x97f0-0x1769];
    IA* ia;
    IB* ib;
    const char* Name() { if (!name[0]) BuildName(); return name; }
    void HandlePacketLoss(const Pair*, const Pair*, const unsigned*);
    void NotifyIfEnabled(Writer*);
    void WritePacket(Writer*);
};

struct Bools {
    short pad;
    bool seqA;
    bool peer;
    bool seqB;
    bool flag;
    bool start0;
    bool start1;
};
struct Slots {
    Pair ack;
    Pair lost;
    Pair span;
};

// FUNCTION: 0066d1f0
void Conduit::WritePacket(Writer* w)
{
    Pair time;
    Pair* __restrict current = w_timeGetTime(&time);
    unsigned stamp = current->lo;
    Pair now;
    now.lo = stamp;
    now.hi = current->hi;
    Bools b;
    Slots L;
    if (opening) {
        b.start1 = true;
        w->AppendBit(&b.start1);
        w->WriteID(&selfID);
        w->OptionalID(&peerID, b.peer);
        w->Write32(&count);
        w->OptionalSeq(&seqA, b.seqA);
        w->OptionalSeq(&seqB, b.seqB);
        b.flag = mode != 2;
        w->AppendBit(&b.flag);
        PortAddress addr;
        addr.Set(address);
        w->WriteAddress(&addr);
        lastOpen.lo = stamp;
        lastOpen.hi = now.hi;
        if (firstOpen.Empty()) {
            firstOpen.lo = stamp;
            firstOpen.hi = now.hi;
        }
        opening = false;
        LAZY_LOG(p, 0, "conduit:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s : connection packet sent", Name());
    } else {
        Pair c; c.lo = outbound.Size(); *(volatile unsigned*)&c.hi = 0;
        if (c.lo >= 63) {
            const unsigned reason = 2;
            do {
                L.lost = outbound.start;
                HandlePacketLoss(&now, &L.lost, &reason);
                c.lo = outbound.Size(); *(volatile unsigned*)&c.hi = 0;
            } while (c.lo >= 63);
        }
        b.start0 = false;
        w->AppendBit(&b.start0);
        Pair seq;
        seq = outbound.Front();
        Pair& sequence = w->sequence;
        sequence.hi = seq.hi;
        sequence.lo = seq.lo;
        L.span.hi = 0;
        L.span.lo = outbound.Size() + 1;
        unsigned low = seq.lo;
        w->WriteBits(w->context, &low, 32);
        w->WriteCount(&L.span);
        L.ack = inbound.head;
        Occupancy occ;
        occ.count = 0;
        inbound.BuildOccupancyBits(&occ);
        w->WriteSeq(&L.ack);
        w->WriteOccupancy(&occ);
        w->WriteSeq(&seqA);
        w->WriteSeq(&seqB);
        NotifyIfEnabled(w);
        fragments.CheckInFlight(seq, w);
        unsigned marker = 0;
        if (ia) {
            ia->Begin(w);
            marker = ia->GetPosition();
        }
        if (ib) ib->Write(seq, w);
        if (ia) ia->Write(seq, w);
        if (padPacket) {
            unsigned to = padTo;
            unsigned pos = w->position;
            if (pos < to) {
                w->padding = to - pos;
                w->position = to;
            }
        }
        if (ia) {
            if (padPacket) w->SetPosition(w->position - marker);
            w->position = J_((w->position + 7) & ~7);
            ia->Finish(seq, w);
        }
        unsigned bits = w->GetAlignedBytes() * 8;
        outbound.PushRecord(&now, bits);
        stats.AddBits(bits);
        LAZY_LOG(p, 0, "conduit:status")
        if (p->level >= p->cfg->level) {
            Pair edge = outbound.Front();
            Log_FormatMessage(p, "%s : packet #%d sent, outbound leading edge=%d", Name(), seq.lo, edge);
        }
        lastSent = now;
        pending = false;
    }
}
