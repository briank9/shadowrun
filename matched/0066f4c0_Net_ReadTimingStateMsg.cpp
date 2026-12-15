// STATUS: 68.1% stack slots, logger scheduling and acknowledgement loop differ
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

#define ENSURE_LOG(var, g, lvl, name) \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

#define LOG(g, lvl, channel, ...) \
    { \
        LogObj* p = g; \
        ENSURE_LOG(p, g, lvl, channel) \
        int level = p->cfg->level; \
        if (p->level >= level) \
            Log_FormatMessage(p, __VA_ARGS__); \
    }

extern LogObj *g_connection, *g_ignore, *g_connected, *g_reconnect, *g_restart, *g_match;
extern LogObj *g_timing, *g_qos, *g_packet, *g_disconnected, *g_connecting;
extern LogObj *g_window, *g_discard, *g_accept;

typedef unsigned __int64 Sequence;

struct TimeStamp {
    Sequence value;
    TimeStamp() : value(0x8000000000000000ui64) {}
    TimeStamp(const TimeStamp& o) : value(o.value) {}
    TimeStamp Elapsed(const TimeStamp& then) const {
        TimeStamp elapsed;
        elapsed.value = Low() - then.Low();
        return elapsed;
    }
    bool Valid() const { return value != 0x8000000000000000ui64; }
    unsigned Low() const { return (unsigned)value; }
};
TimeStamp __cdecl w_timeGetTime();               // 0x6325a0

struct Token {
    Sequence value;
    Token() : value(0x8000000000000000ui64) {}
    bool operator==(const Token& o) const { return value == o.value; }
};
struct PacketId {
    Sequence value;
    PacketId() {}
    PacketId(Sequence v) : value(v) {}
    PacketId(const PacketId& o) : value(o.value) {}
    unsigned Low() const { return (unsigned)value; }
    PacketId Offset(int delta) const { return Low() + delta; }
};
struct Size { unsigned value; Size() : value(0x80000000) {} };
struct Acks {
    unsigned size;
    unsigned char bits[16];
    Acks() : size(0) {}
    unsigned Count() const { return size; }
    bool Check(unsigned i) const { return (bits[i >> 3] & (1 << (i & 7))) != 0; }
};
struct Reason {
    int code;
    Reason(int x) : code(x) {}
    Reason(const Reason& r) : code(r.code) {}
};
struct StringBuffer {
    unsigned short length;
    unsigned short capacity;
    char* data;
    StringBuffer() : length(0), capacity(0), data((char*)&capacity) {}
    char* Data() const { return data; }
    ~StringBuffer();
    void __cdecl Format(const char*, ...);
};

struct BitStream {
    char pad0[0x38];
    TimeStamp remote, local;
    Sequence packet;
    PacketId GetPacket() const { return packet; }
    unsigned Number() const { return (unsigned)packet; }
    void ReadBool(bool&);
    void ReadToken(Token&);
    void ReadCount(unsigned&);
    void ReadTime(TimeStamp&);
    void ReadPacketId(PacketId&);
    void ReadSize(Size&);
    void ReadAcks(Acks&);
};
struct Ring {
    PacketId head, tail;
    int count;
    unsigned char done[128];
    char pad94[0x898 - 0x94];
    void SetRangeResize(Sequence, unsigned);
    void ClearCompleted();
    bool Done(PacketId id) { return done[id.Low() & 127] != 0; }
    void Mark(PacketId id) {
        done[(unsigned)id.value & 127] = 1;
        ++count;
        ClearCompleted();
    }
    bool Contains(const PacketId& id) const {
        return (unsigned)id.value >= (unsigned)tail.value && id.value < head.value;
    }
};
struct Fragments { void Read(Sequence, BitStream*); };
struct UserObserver {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void OnPacket(Sequence, BitStream*);
};
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void OnPacket(Sequence, BitStream*);
};
struct Named {
    virtual void BuildName();
    char name[0x4c];
    char pad50[0x170 - 0x50];
};
struct Conduit : Named {
    int state, reason;
    unsigned count;
    bool pending;
    char pad17d[0x1a8 - 0x17d];
    Token token, second;
    char pad1b8[0x5e4 - 0x1b8];
    float rate;
    char pad5e8[0x608 - 0x5e8];
    Ring outgoing, incoming;
    Sequence sequence;
    TimeStamp remote, local;
    int skew;
    unsigned latency;
    float filteredLatency, jitter, deviation;
    int pad1764;
    Fragments fragments;
    char pad1769[0x97f0 - 0x1769];
    UserObserver* observer;
    Listener* listener;
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
    const char* GetName();
    void SetConnectionState(int);
    void Stop(Reason);
    void OnPacketAcked(const PacketId&);
    void ReadTimingStateMsg(BitStream*);
};

inline const unsigned& Max(const unsigned& a, const unsigned& b) { return a > b ? a : b; }

// FUNCTION: 0066f4c0
void Conduit::ReadTimingStateMsg(BitStream* s)
{
    // The reception window keeps full sequence IDs, but offsets wrap in 32 bits.
    struct WindowState {
        Size inboundSize;
        PacketId leading, next, lastAcknowledged, id;
    };
    TimeStamp now = w_timeGetTime();
    bool connection = false;
    s->ReadBool(connection);
    _ReadWriteBarrier();
    remote = s->remote;
    local = s->local;
    if (connection) {
        Token remoteNonce;
        s->ReadToken(remoteNonce);
        Token inboundNonce;
        bool missing;
        s->ReadBool(missing);
        if (!missing)
            s->ReadToken(inboundNonce);
        unsigned startCount;
        s->ReadCount(startCount);
        TimeStamp flightStart, processingStart;
        bool noFlight, noProcessing;
        s->ReadBool(noFlight);
        if (!noFlight)
            s->ReadTime(flightStart);
        s->ReadBool(noProcessing);
        if (!noProcessing)
            s->ReadTime(processingStart);
        bool pendingFlag = false;
        s->ReadBool(pendingFlag);

        StringBuffer inbound;
        inbound.Format("%016I64X", inboundNonce.value);
        StringBuffer remoteText;
        remoteText.Format("%016I64X", remoteNonce.value);
        LOG(g_connection, 0, "conduit:status",
            "%s: conduit received connection packet with remote nonce %s inbound nonce %s start count %u",
            Name(), remoteText.Data(), inbound.Data(), startCount);
        if (state == 0) {
            LOG(g_ignore, 0, "conduit:status",
                "%s: conduit received connection packet when disconnected, ignoring", Name());
        } else if (state == 1) {
            if (inboundNonce == token) {
                count = Max(count, startCount);
                LOG(g_connected, 1, "conduit:status", "%s: conduit is now connected, start count=%d", GetName(), count);
                SetConnectionState(2);
                pending = pendingFlag;
            }
        } else if (!(inboundNonce == token) || !(remoteNonce == second)) {
            LOG(g_reconnect, 1, "conduit:status",
                "%s: conduit received mismatched connection packet when connected, connecting", Name());
            if (startCount == count) {
                SetConnectionState(1);
            } else {
                LOG(g_restart, 1, "conduit:status", "%s: peer has re-startred, stopping", GetName());
                Stop(Reason(12));
            }
        } else {
            LOG(g_match, 0, "conduit:status",
                "%s: conduit received matching connection packet when connected", GetName());
            pending = pendingFlag;
        }
        second = remoteNonce;
        if (flightStart.Valid() && processingStart.Valid() && state == 2) {
            unsigned flight = local.Elapsed(flightStart).Low();
            unsigned processing = remote.Elapsed(processingStart).Low();
            _ReadWriteBarrier();
            latency = 0;
            if (flight > processing)
                latency = (flight - processing) >> 1;
            filteredLatency = (float)latency;
            deviation = 0;
            jitter = 0;
            rate = latency > 10 ? filteredLatency : 10.0f;
            skew = (int)filteredLatency - (int)local.Low() + (int)remote.Low();
            LOG(g_timing, 0, "conduit:status",
                "%s: time in flight = %u, remote processing time = %u, latency = %u, clock skew = %d",
                GetName(), flight, processing, latency, skew);
        }
    } else {
        WindowState window;
        Size& inboundSize = window.inboundSize;
        s->ReadSize(inboundSize);
        PacketId& leading = window.leading;
        leading.value = 0x8000000000000000ui64;
        s->ReadPacketId(leading);
        Acks acks;
        s->ReadAcks(acks);
        TimeStamp flightStart;
        s->ReadTime(flightStart);
        TimeStamp processingStart;
        s->ReadTime(processingStart);
        unsigned flight = local.Elapsed(flightStart).Low();
        unsigned processing = remote.Elapsed(processingStart).Low();
        _ReadWriteBarrier();
        latency = 0;
        if (flight > processing)
            latency = (flight - processing) >> 1;
        float diff = (float)latency - filteredLatency;
        filteredLatency += diff * 0.125;
        deviation = deviation * 0.875 + diff * 0.125;
        if (diff < 0.0f)
            diff = -diff;
        jitter = ((double)diff - jitter) * 0.125 + jitter;
        rate = filteredLatency > 10.0f ? filteredLatency : 10.0f;
        skew = (int)filteredLatency - (int)local.Low() + (int)remote.Low();
        LOG(g_qos, 0, "conduit:qos", "%s : latency = %u, filteredLatency = %f", Name(), latency, filteredLatency);
        // The original trace passes the whole leading ID even though the format has %d.
        LOG(g_packet, 0, "conduit:status",
            "%s : packet #%d received: latency %d, inbound window size %d, outbound leading edge %d, outbound acknowledgements size %d",
            Name(), s->Number(), local.Elapsed(remote).Low() + skew, inboundSize.value, leading.value, acks.Count());

        if (state == 0) {
            LOG(g_disconnected, 1, "conduit:status",
                "%s : conduit disconnected, packet #%d dropped", Name(), s->Number());
            return;
        }
        if (state == 1) {
            LOG(g_connecting, 1, "conduit:status",
                "%s : conduit still connecting, packet #%d dropped", Name(), s->Number());
            return;
        }
        PacketId& next = window.next;
        next = PacketId(s->Number() + 1);
        PacketId head = incoming.head;
        if (next.Low() > (unsigned)head.value) {
            LOG(g_window, 0, "conduit:status",
                "%s: adjusting inbound window to new leading edge #%d and window size %d",
                GetName(), next.value, inboundSize.value);
            incoming.SetRangeResize(next.value, inboundSize.value);
        }

        // Acknowledge everything before the bitmap, then check its bits newest first.
        sequence = leading.Offset(-acks.Count()).value;
        while (outgoing.tail.value < sequence) {
            window.lastAcknowledged = outgoing.tail;
            OnPacketAcked(window.lastAcknowledged);
        }
        for (unsigned i = 0; i < acks.size; ++i) {
            PacketId& id = window.id;
            id = leading.Offset(-i - 1);
            if (acks.Check(i) && outgoing.Contains(id) && !outgoing.Done(id))
                OnPacketAcked(id);
        }

        if (!incoming.Contains(s->GetPacket())) {
            LOG(g_discard, 2, "conduit:status",
                "%s: packet #%d received but outside of inbound window, discarding", GetName(), s->Number());
            return;
        }
        LOG(g_accept, 0, "conduit:status", "%s: packet #%d accepted", GetName(), s->Number());
        incoming.Mark(s->GetPacket());
        fragments.Read(s->packet, s);
        if (listener)
            listener->OnPacket(s->packet, s);
        if (observer)
            observer->OnPacket(s->packet, s);
    }
}
