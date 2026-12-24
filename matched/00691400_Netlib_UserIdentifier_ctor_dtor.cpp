// STATUS: 99.7% all instructions right; left: one spilled pointer (authority name) in [esp+20] instead of [esp+1c]
// DOES: [Network] The party leader asks the authority to move the party to a game: logs and sends the request and gives it 10 seconds, or only logs a warning if the connection is broken.
// NAME: Party_SendDestinationRequest (own name)
// NOTE: no-code knob: the local struct tw (two UserId buffers built with placement new, only the second one escapes) keeps the dead stores of the first UserId that the original also has; the real source is probably dest = UserId().
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_partyCh;    // 0x193f874
extern LogChannel* g_partyCh2;   // 0x193f860

extern char NameBase_vftable;                 // 0xf0afd4
extern char UserId_vftable;                   // 0xf0afe0

inline void* operator new(unsigned, void* p) { return p; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct NameStr {
    virtual void Update();
    char buf[0x40];
    const char* CStr() { if (!buf[0]) Update(); return buf; }
    NameStr() {}
};
struct IdBase { union { __int64 al; unsigned __int64 ual; struct { int lo, hi; }; }; };
struct UserId : NameStr, IdBase {
    virtual void Update();
    UserId() { lo = 0; buf[0] = 0; hi = 0x80000000; }
    void Clear() { lo = 0; hi = 0x80000000; buf[0] = 0; }
    UserId& operator=(const UserId& o) { al = o.al; buf[0] = 0; return *this; }
};

struct TimeStamp {
    unsigned lo, hi;
    TimeStamp() {}
    TimeStamp(const TimeStamp& o) : lo(o.lo), hi(o.hi) {}
};
TimeStamp __cdecl w_timeGetTime();               // 0x6325a0

struct Pipe;
struct Msg {
    char d[0x188];
    Msg(Pipe* p, const UserId& u, const int& kind, int a1, const NameStr& a2,
        const NameStr& a3, bool f1, bool f2);   // 0x690700
};
struct Pipe {
    bool IsBroken();                             // 0x66ae70
    void Send(Msg* m);                           // 0x66a800
};
struct Authority : NameStr {
    char pad_44[0xb08 - 0x44];
    Pipe* pipe;                                  // +0xb08
};

namespace Netlib {
struct UserIdentifier {
    char pad_0[0xca8];
    Authority* auth;                             // +0xca8
    char pad_cac[0x15e0 - 0xcac];
    TimeStamp deadline;                          // +0x15e0
    char pad_15e8[0x15fd - 0x15e8];
    bool waiting;                                // +0x15fd
    char pad_15fe[0x1608 - 0x15fe];
    bool f1608;                                  // +0x1608
    char pad_1609[0x1610 - 0x1609];
    UserId dest;                                 // +0x1610
    void SetDest(const UserId& u) { dest = u; }
    void SetDestV(UserId u) { dest = u; }
    void SetDef(const UserId& u = UserId()) { dest = u; }
    __forceinline void Reset() { dest = UserId(); f1608 = false; }
    __forceinline void Reset2() { f1608 = false; dest = UserId(); }
    __forceinline void Reset3(const UserId& u, bool b) { dest = u; f1608 = b; }
    static UserId MakeId() { return UserId(); }
    __declspec(noalias) UserId GetLeaderId();                        // 0x6912e0
    void ctor_dtor(int a1, NameStr& key, NameStr& game, bool flag);
};

// FUNCTION: 00691400
void UserIdentifier::ctor_dtor(int a1, NameStr& key, NameStr& game, bool flag)
{
    struct { char t[sizeof(UserId)]; char r[sizeof(UserId)]; } tw; dest = *new (tw.t) UserId; f1608 = false;
    Authority* au = auth; Pipe* pipe = au->pipe;
    if (!pipe->IsBroken()) {
        LogChannel* ch = g_partyCh;
        if (!ch) {
            LogLock();
            ch = g_partyCh;
            if (!ch) {
                static LogChannel s_ch(1, "party");
                ch = &s_ch;
                g_partyCh = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "Leader sending party destination request to join game at %s, key %s, to authority at %s",
                              game.CStr(), key.CStr(), auth->CStr());
        const int kind = 1;
        Msg m(pipe, *new (tw.r) UserId(GetLeaderId()), kind, a1, key, game, false, flag);
        pipe->Send(&m);
        waiting = true;
        deadline.lo = w_timeGetTime().lo + 10000;
        deadline.hi = 0;
    } else {
        LogChannel* ch = g_partyCh2;
        if (!ch) {
            LogLock();
            ch = g_partyCh2;
            if (!ch) {
                static LogChannel s_ch2(2, "party");
                ch = &s_ch2;
                g_partyCh2 = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "Message pipe to authority is stopped; leader unable to send party destination request to join game at %s, key %s, to authority at %s",
                              game.CStr(), key.CStr(), auth->CStr());
    }
}
}
