// STATUS: 30.2% natural -0x40 frame (no explicit align, ebp free); zero constant not kept in ebp, temp slot offsets and some reg choices differ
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



struct VSpan { UInt low; volatile UInt high; VSpan(UInt t) : low(t), high(0) {} };
struct Span { UInt low; UInt high; Span(UInt t) : low(t), high(0) {} Span(U64 v) : low(UInt(v)), high(UInt(v >> 32)) {} };
struct Time {
    UInt low;
    volatile UInt high;
    Time() {}
    Time(const Time& t) : low(t.low),high(*(const UInt*)&t.high) {}
    Time& operator=(const Time& t) { low=t.low; high=*(const UInt*)&t.high; return *this; }
    Time(UInt t) : low(t), high(0) {}
    bool Empty() const { return !low && high == 0x80000000u; }
    bool Default() const;
    __forceinline Span operator-(const Time& rhs) const { return Span(low - rhs.low); }
    __forceinline Time operator+(UInt ms) const { return Time(low + ms); }
};
struct Packet {
    U64 value;
    __forceinline UInt operator-(const Packet& o) const { VSpan diff(UInt(value)-UInt(o.value)); return diff.low; }
};
struct Reason { int code; Reason(int c) : code(c) {} };
struct Mode { int state; Mode(int n) : state(n) {} };
struct Rate {
    char pad[0x188];
    int elapsed;
    int reserved;
    float Bits();
    float Frequency();
};
struct Fraction { double Get() const; };
struct Fragments { bool Ready(); };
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

Time __cdecl w_timeGetTime();
UInt __stdcall Address(UInt);
int __stdcall ConnectStatus(UInt);
UInt __cdecl MinimumPacketSize();
extern bool g_checkTimeout;
extern LogObj *g_lost,*g_fail,*g_inbound,*g_timeout,*g_peak,*g_heartbeat;
extern LogObj *g_reset,*g_grow,*g_overflow,*g_srm;
__forceinline const UInt& Max(const UInt& a,const UInt& b) { return a>b ? a:b; }

#pragma pack(push,4)
struct Conduit {
    virtual void BuildName();
    char name[0x4c];
    Session* session;
    char pad54[0x158-0x54];
    UInt remote;
    char pad15c[0x170-0x15c];
    int state;
    char pad174[8];
    bool retry;
    char pad17d[3];
    Time lastAttempt, connecting, connected;
    char pad198[0x1b8-0x198];
    bool pending;
    char pad1b9[7];
    Time lastSend;
    char pad1c8[0x1e0-0x1c8];
    int mode;
    int reserved;
    Rate throughput;
    UInt measured;
    float frequency;
    Rate demand;
    UInt offered, peak, bandwidth;
    UInt pad51c;
    UInt interval;
    char pad524[8];
    UInt sizeBits;
    int pad530;
    float targetRate;
    UInt ceiling, step;
    Time nextSend, changed, reset, heartbeat;
    float high, low;
    UInt delay;
    char pad56c[0x5f0-0x56c];
    UInt timeout;
    char pad5f4[0x608-0x5f4];
    Packet head, tail;
    UInt losses;
    char pad61c[0x6a0-0x61c];
    Time sent[128];
    char padaa0[0x1738-0xaa0];
    Packet acknowledged;
    char pad1740[8];
    Time received;
    char pad1750[8];
    float latency, deviation, maximum;
    int pad1764;
    Fragments fragment;
    char pad1769[0x17b0-0x1769];
    Fraction fraction;
    char pad17b1[0x57c0-0x17b1];
    double loss;
    char pad57c8[0x97f0-0x57c8];
    Source *secondary, *primary;

    const char* Name() { if (!name[0]) BuildName(); return name; }
    const char* Description();
    void Stop(Reason);
    void Lose(const Time&,const Packet&,const Reason&);
    bool Within(const Time&);
    void SetState(int);
    void Backoff(Mode,Reason);
    void Recompute(UInt);

    __forceinline void Raise() {
        UInt rate = UInt(peak * 0.8f);
        rate = Max(rate,MinimumPacketSize()*16);
        if (rate > bandwidth) Recompute(rate);
    }
    __forceinline void Reduce(float scale) {
        if (bandwidth > MinimumPacketSize()*16) {
            UInt rate = UInt(bandwidth * scale);
            rate = Max(rate,MinimumPacketSize()*16);
            Recompute(rate);
        }
    }
    void Net_UpdateTimedStep();
};
#pragma pack(pop)

// FUNCTION: 0066df20
void Conduit::Net_UpdateTimedStep() {
    Time now = w_timeGetTime();
    if (state == 2 && !session->local && ConnectStatus(Address(remote ? remote : remote)) == 3) {
        Stop(9);
        LogObj* p = g_lost;
        ENSURE_LOG(p,g_lost,1,"conduit:status");
        int lv = p->cfg->level; if (p->level >= lv)
            Log_FormatMessage(p,"%s: conduit shutdown due to connection loss (XNET_CONNECT_LOST)",Name());
    }
    if (state == 1) {
        if (!connecting.Empty() && (now-connecting).low > 10000) {
            Stop(16);
            LogObj* p = g_fail;
            ENSURE_LOG(p,g_fail,1,"conduit:status");
            int lv = p->cfg->level; if (p->level >= lv)
                Log_FormatMessage(p,"%s: conduit shutdown due connection attempt timeout.",Name());
        }
    } else if (state == 2 && !session->local) {
        timeout = UInt(latency)*6;
        if (timeout < 1000) timeout = 1000;
        if (timeout > 2000) timeout = 2000;
        U64 cutoff = now.low - timeout;
        while (head-tail >= 1) {
            Time& stamp = sent[Span(tail.value).low & 127];
            if (*(U64*)&stamp >= cutoff) break;
            Packet id = tail;
            Lose(now,id,Reason(0));
        }
        {
            Reason r(1);
            while (losses >= 3) {
                Packet id = tail;
                Lose(now,id,Reason(1));
            }
        }
        if (g_checkTimeout && !Within(now)) {
            if (!received.Default()) {
                if ((now-received).low > 10000) {
                    Stop(10);
                    LogObj* p = g_inbound;
                    ENSURE_LOG(p,g_inbound,1,"conduit:status");
                    int lv = p->cfg->level; if (p->level >= lv)
                        Log_FormatMessage(p,"%s: conduit shutdown due to lack of inbound traffic.",Description());
                }
            } else if ((now-connected).low > 10000) {
                Stop(11);
                LogObj* p = g_timeout;
                ENSURE_LOG(p,g_timeout,1,"conduit:status");
                int lv = p->cfg->level; if (p->level >= lv)
                    Log_FormatMessage(p,"%s: conduit shutdown due connection timeout.",Description());
            }
        }
    }

    if (state == 2) {
        if (throughput.elapsed >= 500) {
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

        if (mode && (heartbeat.Empty() || (now-heartbeat).low >= 4000)) {
            LogObj* p = g_heartbeat;
            ENSURE_LOG(p,g_heartbeat,1,"conduit:heartbeat");
            int lv = p->cfg->level; if (p->level >= lv) { double ls = loss; double fr = fraction.Get(); int sid = session->id;
                Log_FormatMessage(p,"#%d l%d/%d/%d ps%d cb%d/%d tp%d/%d m%d/%d",sid,
                    UInt(latency),UInt(deviation),UInt(maximum),sizeBits,UInt((float)bandwidth/1000.0),
                    UInt(targetRate),UInt((float)measured/1000.0),UInt(frequency),
                    UInt(fr*100.0),UInt(ls*100.0)); }
            heartbeat = now;
        }

        if (mode == 1) {
            UInt age = (now-changed).low;
            if (age >= 2000 && measured >= UInt(bandwidth*0.85f) &&
                latency < low + (age-2000)/100) {
                delay = 4000;
                Backoff(2,0);
                Raise();
            }
        } else if (mode == 2) {
            if (latency > high) {
                Backoff(1,1);
                Reduce(0.9f);
            } else if (bandwidth < ceiling) {
                UInt age = (now-changed).low;
                if (age >= delay) {
                    float current = (float)bandwidth;
                    if (measured >= UInt(current*0.95f)) {
                        Backoff(3,2);
                    } else if (current*0.95f <= offered && age > 4000 && measured < UInt(current*0.8f)) {
                        Backoff(1,3);
                        peak = measured;
                        LogObj* p = g_reset;
                        ENSURE_LOG(p,g_reset,0,"conduit:bandwidth");
                        int lv = p->cfg->level; if (p->level >= lv)
                            Log_FormatMessage(p,"%s: reset maximum measured throughput = %fkbps",Description(),peak/1000.0);
                        Raise();
                    }
                }
            }
        } else if (mode == 3) {
            if (latency > high) {
                Backoff(1,1);
                Reduce(0.6f);
            } else if (reset.Default() || (now-reset).low >= 2000) {
                if (measured >= UInt(bandwidth*0.95f)) {
                    if (bandwidth < ceiling) {
                        UInt rate = step + bandwidth;
                        if (rate > ceiling) rate = ceiling;
                        rate = Max(rate,MinimumPacketSize()*16);
                        UInt delta = rate - bandwidth;
                        UInt old = sizeBits;
                        Recompute(rate);
                        UInt bits = sizeBits-old;
                        float kbps = bandwidth < 128000 ? 128.0f : float(bandwidth/1000.0);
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
                } else if (!reset.Default() && (now-reset).low >= 5000) {
                    delay = 2000;
                    Backoff(2,3);
                    Reduce(0.9f);
                }
            }
        }
    }

    if (state) {
        if (state == 1) {
            if (!retry) retry = (now-lastAttempt).low >= 100;
        } else {
            bool ready = fragment.Ready() || (primary && primary->Pending()) ||
                         (secondary && secondary->HasData());
            if (mode) {
                if (!pending) {
                    if (nextSend.Default()) {
                        pending = true;
                        nextSend = now + interval;
                    } else if (nextSend.low <= now.low) {
                        pending = true;
                        do {
                            nextSend = nextSend + interval;
                        } while (nextSend.low <= now.low);
                    }
                }
            } else if (!pending) {
                pending = ready;
                if (!pending) pending = (now-lastSend).low > 333;
            }
        }
    }
    if (pending && head-acknowledged >= 128) {
        LogObj* p = g_overflow;
        ENSURE_LOG(p,g_overflow,1,"conduit:status");
        int lv = p->cfg->level; if (p->level >= lv)
            Log_FormatMessage(p,"%s: packet window overflow, leading edge = %u, acknowledged trailing edge = %u, connecting",
                              Name(),head.value,acknowledged.value);
        if (session->owner->active && session->owner->active == session) {
            LogObj* srm = g_srm;
            ENSURE_LOG(srm,g_srm,1,"srm:conduit");
            if (srm->level >= srm->cfg->level)
                Log_FormatMessage(srm,"of:%u,%u",UInt(head.value),UInt(acknowledged.value));
        }
        SetState(1);
    }
}
