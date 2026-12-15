// STATUS: 66.4% stack layout, timer registers and packet loss loop differ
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

extern LogObj *g_connectionLog, *g_sendLog;

#define LAZYLOG(p, g) \
    LogObj* p = g; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(0, "conduit:status"); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

struct NameBuf {
    int name[0x10];
    NameBuf() { *(char*)name = 0; }
};
struct PortAddress : NameBuf {
    virtual void v0();
    int a, b, c;
    PortAddress(int z, int y, int x) { a = x; b = y; c = z; }
};

struct Pair {
    unsigned lo, hi;
    bool Empty() const { return lo == 0 && hi == 0x80000000; }
};
extern Pair* w_timeGetTime(Pair*);

struct Occupancy {
    unsigned count;
    unsigned char bits[16];
};

struct Ring {
    Pair head, start;
    const Pair& Front() const { return head; }
    unsigned Size() const { return head.lo - start.lo; }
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
    void OptionalID(Pair* id) {
        bool empty = id->Empty();
        AppendBit(&empty);
        if (!empty) WriteID(id);
    }
    void OptionalSeq(Pair* seq) {
        bool empty = seq->Empty();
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
    unsigned addrB, addrC, addrA;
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

// FUNCTION: 0066d1f0
void Conduit::WritePacket(Writer* w)
{
    Pair time;
    Pair* current = w_timeGetTime(&time);
    unsigned stamp = current->lo;
    Pair now = { stamp, current->hi };
    if (opening) {
        bool start = true;
        w->AppendBit(&start);
        w->WriteID(&selfID);
        w->OptionalID(&peerID);
        w->Write32(&count);
        w->OptionalSeq(&seqA);
        w->OptionalSeq(&seqB);
        bool flag = mode != 2;
        w->AppendBit(&flag);
        PortAddress addr(addrC, addrB, addrA);
        w->WriteAddress(&addr);
        lastOpen.lo = stamp;
        lastOpen.hi = now.hi;
        if (firstOpen.Empty()) {
            firstOpen.lo = stamp;
            firstOpen.hi = now.hi;
        }
        opening = false;
        LAZYLOG(p, g_connectionLog)
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s : connection packet sent", Name());
    } else {
        if (outbound.Size() >= 63) {
            const unsigned reason = 2;
            do {
                Pair lost = outbound.start;
                HandlePacketLoss(&now, &lost, &reason);
            } while (outbound.Size() >= 63);
        }
        bool start = false;
        w->AppendBit(&start);
        Pair seq;
        seq.lo = outbound.Front().lo;
        seq.hi = outbound.Front().hi;
        w->sequence = seq;
        Pair span;
        span.hi = 0;
        span.lo = outbound.Size() + 1;
        unsigned low = seq.lo;
        w->WriteBits(w->context, &low, 32);
        w->WriteCount(&span);
        Pair ack = inbound.head;
        Occupancy occ;
        occ.count = 0;
        inbound.BuildOccupancyBits(&occ);
        w->WriteSeq(&ack);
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
        if (padPacket && w->position < padTo) {
            w->padding = padTo - w->position;
            w->position = padTo;
        }
        if (ia) {
            if (padPacket) w->SetPosition(w->position - marker);
            w->position = (w->position + 7) & ~7;
            ia->Finish(seq, w);
        }
        unsigned bits = w->GetAlignedBytes() * 8;
        outbound.PushRecord(&now, bits);
        stats.AddBits(bits);
        LAZYLOG(p, g_sendLog)
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s : packet #%d sent, outbound leading edge=%d", Name(), seq.lo, outbound.head);
        lastSent = now;
        pending = false;
    }
}
