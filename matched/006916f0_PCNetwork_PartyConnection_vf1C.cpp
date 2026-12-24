// STATUS: MATCH
// DOES: [Network] Joins a party directly at a known address.
// NAME: PCNetwork::PartyConnection::JoinDirect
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
extern LogChannel* g_partyCh;

struct NameStr {
    virtual void Update();
    char buf[0x44];
    const char* CStr() { if (!buf[0]) Update(); return buf; }
};
struct UserId { int lo; int hi; };
struct UserIdent : NameStr, UserId {};   // UserId at +0x48

namespace Netlib {
struct DyconetConnection {
    void Connect(int a1, int a2, int a3, int a4, int a5, NameStr* a6, NameStr* a7, int a8,
                 UserIdent* a9, bool b);   // 0x648240
};
}

namespace PCNetwork {
struct PartyConnection : Netlib::DyconetConnection {
    char pad_0[0x1584];
    bool f1584;
    char pad_1585[0x15c8 - 0x1585];
    UserId id;                             // +0x15c8
    void Refresh();                        // 0x68db00
    void vf1C(int a1, int a2, int a3, int a4, int a5, NameStr* a6, NameStr* a7, int a8, UserIdent* a9);
};

// FUNCTION: 006916f0
void PartyConnection::vf1C(int a1, int a2, int a3, int a4, int a5, NameStr* a6, NameStr* a7, int a8, UserIdent* a9)
{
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
        Log_FormatMessage(ch, "Directly joining party at %s, key %s, using %u slots keyed by %s", a6->CStr(), a7->CStr(), a8, a9->CStr());
    UserId* p = a9;
    id = *p;
    f1584 = false;
    Connect(a1, a2, a3, a4, a5, a6, a7, a8, a9, false);
    Refresh();
}
}
