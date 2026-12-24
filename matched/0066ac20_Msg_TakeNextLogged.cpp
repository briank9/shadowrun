// STATUS: MATCH
// DOES: [Network] Takes the next complete message out of a pipe, and stops the connection when the pipe has been stopped.
// NAME: Netlib::MessagePipe::TakeNext
// Msg_TakeNextLogged (0x66ac20): MessagePipe::TakeNext. When the pipe is stopped, log it and stop the conduit
// (Tag 7) and return 0; otherwise take the next message from the queue and log "message received".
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

extern LogObj* g_pipeLogRecv;                    // 0x17b77bc
extern LogObj* g_pipeLogStop;                    // 0x17b77a8

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Conduit {
    void Stop(Tag t);                            // 0x66dcf0
};

struct Msg {
    virtual const char* TypeName();
};
struct MsgQueue {
    Msg* TakeNext();                             // 0x670e00
};

namespace Netlib {
struct MessagePipe {
    virtual void InitName();
    char name[0x4068 - 4];                       // +0x4
    MsgQueue queue;                              // +0x4068
    char pad_4069[0x8074 - 0x4069];
    int stopped;                                 // +0x8074
    Conduit* conduit;                            // +0x8078
    const char* Name() { if (name[0] == 0) InitName(); return name; }
    Msg* TakeNext();
};

// FUNCTION: 0066ac20
Msg* MessagePipe::TakeNext()
{
    Msg* m = 0;
    if (stopped == 0) {
        m = queue.TakeNext();
        if (m != 0) {
            LogObj* p = g_pipeLogRecv;
            if (p == 0) {
                GetCS()->Enter();
                p = g_pipeLogRecv;
                if (p == 0) {
                    static LogObj s(0, "pipe:receive");
                    p = &s;
                    g_pipeLogRecv = p;
                }
                GetCS()->Leave();
            }
            if (p->level >= p->cfg->level) {
                Log_FormatMessage(p, "%s: message '%s' received", Name(), m->TypeName());
            }
        }
    } else {
    LogObj* p = g_pipeLogStop;
    if (p == 0) {
        GetCS()->Enter();
        p = g_pipeLogStop;
        if (p == 0) {
            static LogObj s(1, "pipe:status");
            p = &s;
            g_pipeLogStop = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "inbound queue is stopped, stopping");
    }
    conduit->Stop(Tag(7));
    }
    return m;
}
}
