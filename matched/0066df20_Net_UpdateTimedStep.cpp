// STATUS: 99.0% left: the upper clamp of the timeout keeps the constant 2000 in eax and stores only in the taken arm (8 instructions)
// DOES: [Network] Per-tick update of one conduit: notices lost connections and timeouts, declares old packets lost, measures the
// throughput, grows or cuts the bandwidth from the latency, and decides when the next packet is due.
// NAME: Conduit::Update (guess)
// NOTE: TimeStamp::IsDefault (0x42a820) has its real body here, noinline: the original keeps values in registers across the call, so the compiler could see it.
typedef unsigned int UInt;
typedef unsigned __int64 U64;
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

// 32-bit sequence number stored in 64 bits, bit 63 = "not set"; same class as in 0066f4c0.
struct TimeStamp {
    U64 value;
    TimeStamp() {}
    TimeStamp(U64 v) : value(v) {}
    TimeStamp& operator=(const TimeStamp& t) { value = t.value; return *this; }
    UInt Low() const { return (UInt)value; }
    bool Valid() const { return value != 0x8000000000000000ui64; }
    __declspec(noinline) bool IsDefault() const { return value == 0x8000000000000000ui64; }
    TimeStamp operator+(UInt n) const { TimeStamp r; r.value = (value + n) & 0xffffffff; return r; }
    __forceinline TimeStamp Minus(UInt n) const { return TimeStamp(Low() - n); }
    TimeStamp Elapsed(const TimeStamp& then) const { return TimeStamp((value - then.value) & 0xffffffff); }
    bool operator<(const TimeStamp& o) const { return value < o.value; }
    bool operator<=(const TimeStamp& o) const { return Low() <= o.Low(); }
};
typedef TimeStamp PacketId;
inline UInt AgeAt(UInt a, const TimeStamp& b) { TimeStamp d((a - b.value) & 0xffffffff); return d.Low(); }
struct Reason { int code; Reason(int c) : code(c) {} Reason(const Reason& r) : code(r.code) {} };
struct BackoffMode { int state; BackoffMode(int n) : state(n) {} BackoffMode(const BackoffMode& r) : state(r.state) {} };
struct RateMeter {
    char pad[0x188];
    int elapsed;
    int reserved;
    int Elapsed() const { return elapsed; }
    float Bits();
    float Frequency();
};
struct LossFraction { double Get() const; };
struct FragmentQueue { bool Ready(); };
struct Source {
    virtual bool Pending();
    virtual void v1();
    virtual bool HasData();
};
struct Session;
struct Owner { char pad[0xca8]; Session* active; };
struct Session {
    char pad[0x44];
    Owner* owner;
    char gap[0xdc-0x48];
    int id;
    char tail[0x1b0-0xe0];
    bool local;
};

TimeStamp __cdecl w_timeGetTime();
UInt __stdcall Address(UInt);
int __stdcall ConnectStatus(UInt);
UInt __cdecl MinimumPacketSize();
extern bool g_checkTimeout;
static LogObj * volatile g_lost, * volatile g_fail, * volatile g_inbound, * volatile g_timeout, * volatile g_peak, * volatile g_heartbeat;
static LogObj * volatile g_reset, * volatile g_grow, * volatile g_overflow, * volatile g_srm;
inline const UInt& Ref(const UInt& a) { return a; }
__forceinline const UInt& Max(const UInt& a,const UInt& b) { return a>b ? a:b; }

struct PacketRing {
    PacketId head, tail;
    UInt Size() const { return head.Elapsed(tail).Low(); }
    PacketId End() const { return head; }
    PacketId Begin() const { return tail; }
};
struct NamedChannel {
    virtual void BuildName();
    char name[0x4c];
};
struct Conduit : NamedChannel {
    Session* session;
    char pad54[0x158-0x54];
    UInt remote;
    char pad15c[0x170-0x15c];
    int state;
    char pad174[8];
    bool retry;
    char pad17d[3];
    TimeStamp lastAttempt, connecting, connected;
    char pad198[0x1b8-0x198];
    bool pending;
    char pad1b9[7];
    TimeStamp lastSend;
    char pad1c8[0x1e0-0x1c8];
    int mode;
    int reserved;
    RateMeter throughput;
    UInt measured;
    float frequency;
    RateMeter demand;
    UInt offered, peak, bandwidth;
    UInt pad51c;
    UInt interval;
    char pad524[8];
    UInt sizeBits;
    int pad530;
    float targetRate;
    UInt ceiling, step;
    TimeStamp nextSend, changed, reset, heartbeat;
    float high, low;
    UInt delay;
    char pad56c[0x5f0-0x56c];
    UInt timeout;
    char pad5f4[0x608-0x5f4];
    PacketRing outgoing;
    UInt losses;
    char pad61c[0x6a0-0x61c];
    TimeStamp sent[128];
    char padaa0[0x1738-0xaa0];
    PacketId acknowledged;
    char pad1740[8];
    TimeStamp received;
    char pad1750[8];
    float latency, deviation, maximum;
    int pad1764;
    FragmentQueue fragment;
    char pad1769[0x17b0-0x1769];
    LossFraction fraction;
    char pad17b1[0x57c0-0x17b1];
    double loss;
    char pad57c8[0x97f0-0x57c8];
    Source *secondary, *primary;

    UInt Remote() const { return remote; }
    const char* Name() { if (!name[0]) BuildName(); return name; }
    const char* Description();
    void Stop(Reason);
    __declspec(noalias) void Lose(const TimeStamp&,const PacketId&,const Reason&);
    bool Within(const TimeStamp&);
    void SetState(int);
    void Backoff(BackoffMode,Reason);
    void Recompute(UInt);

    __forceinline void Raise() {
        UInt rate = UInt(peak * 0.8f);
        rate = Max(rate,MinimumPacketSize()*16);
        if (rate > bandwidth) Recompute(rate);
    }
    __forceinline void Reduce(float scale) {
        UInt least = MinimumPacketSize()*16;
        if (bandwidth > least) {
            UInt rate = UInt(bandwidth * scale);
            rate = Max(rate,MinimumPacketSize()*16);
            Recompute(rate);
        }
    }
    void Net_UpdateTimedStep();
};

// FUNCTION: 0066df20
void Conduit::Net_UpdateTimedStep() {
    TimeStamp now = w_timeGetTime();
    if (state == 2 && !session->local && ConnectStatus(Address(Remote())) == 3) {
        Stop(9);
        LogObj* p = g_lost;
        ENSURE_LOG(p,g_lost,1,"conduit:status");
        int lv = p->cfg->level; if (p->level >= lv)
            Log_FormatMessage(p,"%s: conduit shutdown due to connection loss (XNET_CONNECT_LOST)",Name());
    }
    if (state == 1) {
        if (connecting.Valid() && now.Elapsed(connecting).Low() > 10000) {
            Stop(16);
            LogObj* p = g_fail;
            ENSURE_LOG(p,g_fail,1,"conduit:status");
            int lv = p->cfg->level; if (p->level >= lv)
                Log_FormatMessage(p,"%s: conduit shutdown due connection attempt timeout.",Name());
        }
    } else if (state == 2 && !session->local) {
        timeout = UInt(latency)*6;
        if (timeout < 1000) timeout = 1000;
        timeout = timeout > 2000 ? 2000 : timeout;
        TimeStamp cutoff = now.Minus(timeout);
        while (outgoing.Size() >= 1) {
            PacketId t = outgoing.Begin(); if (!(sent[t.Low() & 127] < cutoff)) break;
            PacketId id = outgoing.Begin();
            Lose(now,id,Reason(0));
        }
        if (losses >= 3) { Reason r(1); do { PacketId id = outgoing.Begin(); Lose(now,id,r); } while (losses >= 3); }
        if (g_checkTimeout && !Within(now)) {
            if (!received.IsDefault()) {
                if (now.Elapsed(received).Low() > 10000) {
                    Stop(10);
                    LogObj* p = g_inbound;
                    ENSURE_LOG(p,g_inbound,1,"conduit:status");
                    int lv = p->cfg->level; if (p->level >= lv)
                        Log_FormatMessage(p,"%s: conduit shutdown due to lack of inbound traffic.",Description());
                }
            } else if (now.Elapsed(connected).Low() > 10000) {
                Stop(11);
                LogObj* p = g_timeout;
                ENSURE_LOG(p,g_timeout,1,"conduit:status");
                int lv = p->cfg->level; if (p->level >= lv)
                    Log_FormatMessage(p,"%s: conduit shutdown due connection timeout.",Description());
            }
        }
    }

    if (state == 2) {
        if (throughput.Elapsed() >= 500) {
            measured = UInt(throughput.Bits());
            frequency = throughput.Frequency();
        }
        if (demand.elapsed >= 500) offered = UInt(demand.Bits());
        if (measured > peak) {
            peak = measured;
            LogObj* p = g_peak;
            ENSURE_LOG(p,g_peak,0,"conduit:bandwidth");
            int lv = p->cfg->level; if (p->level >= lv)
                Log_FormatMessage(p,"%s: new maximum measured throughput = %fkbps",Name(),(float)peak/1000.0);
        }

        if (mode && (!heartbeat.Valid() || now.Elapsed(heartbeat).Low() >= 4000)) {
            LogObj* p = g_heartbeat;
            ENSURE_LOG(p,g_heartbeat,1,"conduit:heartbeat");
            int lv = p->cfg->level; if (p->level >= lv) { double ls = loss; double fr = fraction.Get(); int sid = session->id;
                Log_FormatMessage(p,"#%d l%d/%d/%d ps%d cb%d/%d tp%d/%d m%d/%d",sid,
                    UInt(latency),UInt(deviation),UInt(maximum),sizeBits,UInt((float)bandwidth/1000.0),
                    UInt(targetRate),UInt((float)measured/1000.0),UInt(frequency),
                    UInt(fr*100.0),UInt(ls*100.0)); }
            heartbeat = now;
        }

        const UInt ms = now.Low();
        if (mode == 1) {
            UInt age = now.Elapsed(changed).Low();
            if (age >= 2000 && measured >= UInt(bandwidth*0.85f) &&
                latency < low + Ref((age-2000)/100)) {
                delay = 4000;
                Backoff(2,0);
                Raise();
            }
        } else if (mode == 2) {
            if (latency > high) {
                Backoff(1,1);
                Reduce(0.9f);
            } else if (bandwidth < ceiling) {
                UInt age = now.Elapsed(changed).Low();
                if (age >= delay) {
                    float current = (float)bandwidth;
                    if (measured >= UInt(current*0.95f)) {
                        Backoff(3,2);
                    } else if (!(current*0.95f > offered) && age > 4000 && measured < UInt(current*0.8f)) {
                        Backoff(1,3);
                        peak = measured;
                        LogObj* p = g_reset;
                        ENSURE_LOG(p,g_reset,0,"conduit:bandwidth");
                        int lv = p->cfg->level; if (p->level >= lv)
                            Log_FormatMessage(p,"%s: reset maximum measured throughput = %fkbps",Description(),(float)peak/1000.0);
                        Raise();
                    }
                }
            }
        } else if (mode == 3) {
            if (latency > high) {
                Backoff(1,1);
                Reduce(0.6f);
            } else if (reset.IsDefault() || now.Elapsed(reset).Low() >= 2000) {
                if (measured >= UInt(bandwidth*0.95f)) {
                    if (bandwidth < ceiling) {
                        UInt rate = step + bandwidth;
                        if (rate > ceiling) rate = ceiling;
                        rate = Max(rate,MinimumPacketSize()*16);
                        UInt delta = rate - bandwidth;
                        UInt old = sizeBits;
                        Recompute(rate);
                        UInt bits = sizeBits-old;
                        float kbps = bandwidth < 128000 ? 128.0 : (float)bandwidth/1000.0;
                        float ms = bits/kbps;
                        high += ms;
                        low += ms;
                        LogObj* p = g_grow;
                        ENSURE_LOG(p,g_grow,1,"conduit:bandwidth");
                        int lv = p->cfg->level; if (p->level >= lv)
                            Log_FormatMessage(p,"%s: growing bandwidth by %dbps, growing packet size by %dbits, increasing latency limit by %dms (new limits %dms/%dms)",
                                              Description(),delta,bits,UInt(ms),UInt(high),UInt(low));
                        reset = now;
                    } else {
                        delay = 0;
                        Backoff(2,2);
                    }
                } else if (!reset.IsDefault() && now.Elapsed(reset).Low() >= 5000) {
                    delay = 2000;
                    Backoff(2,3);
                    Reduce(0.9f);
                }
            }
        }
    }

    if (state) {
        if (state == 1) {
            if (!retry) retry = now.Elapsed(lastAttempt).Low() >= 100;
        } else {
            bool ready = fragment.Ready() || (primary && primary->Pending()) ||
                         (secondary && secondary->HasData());
            if (mode) {
                if (!pending) {
                    if (nextSend.IsDefault()) {
                        pending = true;
                        nextSend = now + interval;
                    } else if (nextSend <= now) {
                        pending = true;
                        nextSend = nextSend + interval;
                        while (nextSend <= now) nextSend = nextSend + interval;
                    }
                }
            } else if (!pending) {
                pending = ready;
                if (!pending) pending = now.Elapsed(lastSend).Low() > 333;
            }
        }
    }
    if (pending && outgoing.End().Elapsed(acknowledged).Low() >= 128) {
        LogObj* p = g_overflow;
        ENSURE_LOG(p,g_overflow,1,"conduit:status");
        int lv = p->cfg->level; if (p->level >= lv)
            Log_FormatMessage(p,"%s: packet window overflow, leading edge = %u, acknowledged trailing edge = %u, connecting",
                              Name(),outgoing.End().value,acknowledged.value);
        Owner* o = session->owner;
        if (o->active && o->active == session) {
            LogObj* srm = g_srm;
            ENSURE_LOG(srm,g_srm,1,"srm:conduit");
            int lv = srm->cfg->level; if (srm->level >= lv)
                Log_FormatMessage(srm,"of:%u,%u",UInt(outgoing.End().value),UInt(acknowledged.value));
        }
        SetState(1);
    }
}
