// STATUS: MATCH
// DOES: [Network] Decides whether another machine may take over as the host at this moment.
// NAME: PCNetwork::GameConnection::IsValidMigrationTarget
// FILLER: no-code knob: J_() value joins on the two table indices steer the register choice.
// PCNetwork::GameConnection::vf0A: decides whether a client is a valid migration target; logs the reason
// through the lazily created "pick-best-authority" log channel when it is not.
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
    bool IsEnabled();                       // 0x43e760
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_pbaCh0;    // 0x193e380
extern LogChannel* g_pbaCh1;    // 0x193e36c
extern LogChannel* g_pbaCh2;    // 0x193e35c

extern const char* g_stateNames[];   // 0x1100010
inline const char* StateName(int s) { return g_stateNames[s]; }
int __cdecl Mem_CompareBytesN(const void* a, const void* b, int n);   // 0x636b90

namespace Netlib {
struct DyconetClient {
    virtual void Update();
    virtual void v1();
    virtual bool v2();
    char name[0x168];          // +0x04
    bool f16c;                 // +0x16c
    char pad_16d[0x178 - 0x16d];
    char addr[6];              // +0x178
    const char* Name() { if (!name[0]) Update(); return name; }
    const char* Describe();    // 0x4d3430
};
}
struct GameClient : Netlib::DyconetClient {
    char pad[0xb2c - 0x180];
    int state;                 // +0xb2c
    int State() const { return state; }
};

inline GameClient* AsGame(Netlib::DyconetClient* c) { return dynamic_cast<GameClient*>(c); }
struct Peer { char pad[0x16c]; char f16c; char pad_16d[0x178 - 0x16d]; char addr[6]; };
struct PeerNode { char pad[0xb8]; Peer* peer; PeerNode* next; };
struct PeerList { char pad[0xbc]; PeerNode* head; char pad_c0[4]; PeerNode sentinelStart; };
struct NetMgr {
    bool IsLoggedInUser();     // 0x693710
    PeerList* GetPeers();      // 0x641a80
};
extern NetMgr g_netMgr;        // 0x1940160
extern int g_19401c8;
extern char g_1940f64;

struct GameConnection {
    char pad_0[0x113c];
    GameClient* server;        // +0x113c
    bool vf0A(Netlib::DyconetClient* c, bool force);
};

// FUNCTION: 00685a70
bool GameConnection::vf0A(Netlib::DyconetClient* c, bool force)
{
    const char* cs;
    const char* ss;
    GameClient* s = server;
    GameClient* gc = AsGame(c);
    if (s->state != *(volatile int*)&gc->state) {
        LogChannel* ch = g_pbaCh0;
        if (!ch) {
            LogLock();
            ch = g_pbaCh0;
            if (!ch) {
                static LogChannel s_ch0(1, "pick-best-authority");
                ch = &s_ch0;
                g_pbaCh0 = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled()) {
            cs = g_stateNames[J_(gc->State())]; // FILLER: see the header
            ss = g_stateNames[J_(s->State())]; // FILLER: see the header
            Log_FormatMessage(ch, "%s not valid for migration because server is in state %s and client is in state %s",
                              c->Name(), ss, cs);
        }
        return false;
    }
    if (!force && !c->v2()) {
        LogChannel* ch = g_pbaCh1;
        if (!ch) {
            LogLock();
            ch = g_pbaCh1;
            if (!ch) {
                static LogChannel s_ch1(1, "pick-best-authority");
                ch = &s_ch1;
                g_pbaCh1 = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "%s not valid for migration because server isn't leaving and client isn't ready",
                              c->Name());
        return false;
    }
    bool r = true;
    if (force && g_19401c8 == 7 && g_netMgr.IsLoggedInUser() && !g_1940f64) {
        PeerList* l = g_netMgr.GetPeers();
        PeerNode* it = l->head;
        PeerNode* end = &l->sentinelStart;
        while (it != end) {
            Peer* p = it->peer;
            it = it->next;
            bool m;
            if (p->f16c)
                m = c->f16c;
            else
                m = Mem_CompareBytesN(p->addr, c->addr, 6) == 0;
            if (m) {
                LogChannel* ch = g_pbaCh2;
                if (!ch) {
                    LogLock();
                    ch = g_pbaCh2;
                    if (!ch) {
                        static LogChannel s_ch2(1, "pick-best-authority");
                        ch = &s_ch2;
                        g_pbaCh2 = ch;
                    }
                    LogUnlock();
                }
                if (ch->IsEnabled())
                    Log_FormatMessage(ch, "%s not valid for migration because we are their party leader and we're leaving the game",
                                      c->Describe());
                r = false;
                break;
            }
        }
    }
    return r;
}
