// STATUS: MATCH
// DOES: [Network] Carries out a change about a machine in the party.
// NAME: PCNetwork::PartyClientList::OnTransaction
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
extern LogChannel* g_partyCh;   // 0x19419d4

struct Key { int d; };
struct Base { virtual ~Base(); };
struct Client : Base { char pad_4[0xb28 - 4]; int quality; };   // +0xb28

struct Mgr {
    bool Has(Key* k);       // 0x641a60
    Base* Get(Key* k);      // 0x641a70
};

struct State {
    char pad_0[0xd0];
    int pending;            // +0xd0
    Key key;                // +0xd4
    char pad_d8[0x11c - 0xd8];
    int bandwidth;          // +0x11c
};

struct Party {
    char pad_0[0x25c];
    Mgr* mgr;               // +0x25c
    void ApplyClientState(State* s);
};

// FUNCTION: 006a0fa0
void Party::ApplyClientState(State* s)
{
    if (!mgr->Has(&s->key))
        return;
    Client* c = dynamic_cast<Client*>(mgr->Get(&s->key));
    if (s->pending != 0)
        return;
    int b = s->bandwidth;
    int q = 0;
    if (b == 2)
        q = 1;
    else if (b == 4)
        q = 2;
    else if (b == 8)
        q = 3;
    else if (b == 16)
        q = 4;
    else if (b == 32)
        q = 5;
    LogChannel* ch = g_partyCh;
    c->quality = q;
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
        Log_FormatMessage(ch, "Client State %d applied", q);
}
