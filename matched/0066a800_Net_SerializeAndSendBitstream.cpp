// STATUS: 41.9% Real size 1046 through ret 4, checker compares 1044. Stop calls tail-merged, constant one and registers differ
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    int Threshold() const { return cfg->level; }
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

#define LAZY_LOG(var, g, a, n)                  \
    LogObj* var = g;                            \
    if (var == 0) {                             \
        GetCS()->Enter();                       \
        var = g;                                \
        if (var == 0) {                         \
            static LogObj s(a, n);              \
            var = &s;                           \
            g = var;                            \
        }                                       \
        GetCS()->Leave();                       \
    }

extern LogObj* g_fullLog;       // 0x17b7798
extern LogObj* g_allocLog;      // 0x17b7784
extern LogObj* g_stoppedLog;    // 0x17b7774
extern LogObj* g_sendLog;       // 0x17b7764
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Conduit {
    char pad[0x174];
    int reason;
    void Stop(Tag); // 0x66dcf0
};

namespace Netlib {
struct Bitstream {
    int pad[2];
    unsigned char* data;
    int padC[3];
    unsigned bits;
    int pad1C[7];
    Bitstream(unsigned, unsigned, unsigned); // 0x65e170
    ~Bitstream(); // 0x65df80
    void BeginWrite(int); // 0x65cd70
    void EndWrite(); // 0x65d140
    unsigned Bytes() const { return (bits + 7) >> 3; }
};
struct Receipt { int pad; volatile long refs; };
struct Message {
    virtual const char* TypeName();
    virtual void Serialize(Bitstream*);
    int pad4[2];
    Receipt* receipt;
};
struct Fragment {
    int pad;
    bool last;
    char pad5[0x38 - 5];
    Receipt* receipt;
};
struct Queue {
    char pad[0x4060 - 0x48];
    int stopped;
    bool Full(); // 0x669d60
    Fragment* Allocate(const void*, unsigned); // 0x669b80
    void Send(Fragment*); // 0x669dd0
};
struct MessagePipe {
    virtual void InitName();
    char name[0x48 - 4];
    Queue outbound;
    char pad4064[0x8078 - 0x4064];
    Conduit* volatile conduit;
    const char* Name() { if (name[0] == 0) InitName(); return name; }
    bool Net_SerializeAndSendBitstream(Message*);
};

__forceinline const unsigned& Min(const unsigned& a, const unsigned& b) { return b < a ? b : a; }

// FUNCTION: 0066a800
bool MessagePipe::Net_SerializeAndSendBitstream(Message* msg)
{
    Bitstream stream(0x4000, 0x4010, 0);
    stream.BeginWrite(0);
    msg->Serialize(&stream);
    stream.EndWrite();
    unsigned remaining = stream.Bytes();
    unsigned char* src = stream.data;

    while (!conduit->reason && remaining > 0) {
        if (outbound.Full()) {
            LAZY_LOG(p, g_fullLog, 1, "pipe:status")
            if (p->level >= p->Threshold())
                Log_FormatMessage(p, "outbound queue is full, stopping");
            conduit->Stop(Tag(3));
        } else {
            unsigned max = 32;
            unsigned n = Min(max, remaining);
            Fragment* f = outbound.Allocate(src, n * 8);
            if (!f) {
                LAZY_LOG(p, g_allocLog, 1, "pipe:status")
                if (p->level >= p->Threshold())
                    Log_FormatMessage(p, "failed to allocate new fragment, stopping");
                conduit->Stop(Tag(5));
            } else {
                src += n;
                remaining -= n;
                if (!remaining) {
                    f->last = true;
                    Receipt* r = msg->receipt;
                    f->receipt = r;
                    if (r) InterlockedIncrement(&r->refs);
                }
                outbound.Send(f);
                if (outbound.stopped) {
                    LAZY_LOG(p, g_stoppedLog, 1, "pipe:status")
                    if (p->level >= p->Threshold())
                        Log_FormatMessage(p, "outbound queue is stopped, stopping");
                    conduit->Stop(Tag(6));
                }
            }
        }
    }

    bool ok = !conduit->reason;
    LAZY_LOG(p, g_sendLog, 0, "pipe:send")
    if (p->level >= p->Threshold())
        Log_FormatMessage(p, "%s: message '%s' of size %u %s", Name(), msg->TypeName(),
                          stream.Bytes(), ok ? "sent" : "failed to send");
    return ok;
}
}
