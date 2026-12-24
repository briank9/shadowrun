// STATUS: MATCH
// DOES: [Network] Puts the players into two new teams of equal skill and keeps parties together where possible.
// NAME: TeamBalancer::RebalanceTeams
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];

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
extern LogChannel* g_teamBalanceCh;   // 0x193e45c

struct UserId {
    int lo, hi;
    bool operator==(const UserId& o) const { return lo == o.lo && hi == o.hi; }
    bool IsNull() const { return lo == 0 && hi == (int)0x80000000; }
};
struct UserHead { char pad_0[0x48]; };
struct UserIdent : UserHead, UserId {};

struct GameUser {
    char pad_0[0x58];
    UserIdent ident;       // +0x58
    char pad_a8[0x134 - 0xa8];
    int skill;             // +0x134
    char pad_138[0x1f8 - 0x138];
    UserIdent party;       // +0x1f8
};

struct BalHead {
    virtual void f0();
    char b;
    char pad_5[0x48 - 5];
};
struct BalEntry : BalHead {
    UserId id;     // +0x48
    int skill;     // +0x50
    int team;      // +0x54
    int party;     // +0x58
    int pad_5c;
    BalEntry();    // 0x680c50
};

struct PartyHead {
    virtual void f0();
    char b;
    char pad_5[0x48 - 5];
};
struct PartyEntry : PartyHead {
    UserId id;     // +0x48
    PartyEntry();  // 0x42ded0
};

struct IdData {
    char b;
};
struct IdBase : IdData {
    virtual void f0();
    int pad_8[(0x44 - 8) / 4];
    int v;
    IdBase(const int& x) { v = x; b = 0; }
};
struct IdLocal : IdBase {
    virtual void f0();
    IdLocal(const int& x) : IdBase(x) {}
};
void* UserIdentifier_Create(void* a, IdLocal* b);   // 0x686850

struct ListNode {
    char pad_0[0x50];
    void* user;
    ListNode* next;
};
struct ListOwner {
    char pad_0[0x54];
    ListNode* first;
    char pad_58[0x60 - 0x58];
    ListNode end;
    char pad_b8[0xc0 - 0xb8];
    unsigned count;        // +0xc0
};

struct BalResult { int d[8]; };

namespace PCNetwork {
struct TeamIdentifier {
    char pad_0[0x68];
    int state;
    char pad_6c[0xf60 - 0x6c];
    int mode;                   // +0xf60
    bool GetFlagAF8();          // 0x63d190
    ListOwner* GetNested();     // 0x63d950
    void Search(unsigned n, BalEntry* e, unsigned half, int a, BalResult* r, int b, int c);   // 0x680bd0
    void Authorize(void* id);   // 0x64b460
    void ctor_dtor();
};
}

// FUNCTION: 00687b00
void PCNetwork::TeamIdentifier::ctor_dtor()
{
    ListOwner* o = GetNested();
    if (state == 7 && GetFlagAF8() && o != 0 && (mode == 0 || mode == 1)) {
        unsigned count = o->count;
        unsigned half = (count + 1) >> 1;
        BalEntry entries[16];
        ListNode* n = o->first;
        ListNode* end = &o->end;
        BalResult res;
        PartyEntry parties[16];
        if (n != end) {
            BalEntry* e = entries;
            do {
                GameUser* u = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                        PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
                n = n->next;
                const UserIdent* ui = &u->ident;
                const UserId* a = ui;
                e->id = *a;
                e->b = 0;
                int sk = u->skill;
                if (sk == (int)0x80000000)
                    sk = 8;
                e->skill = sk;
                int j = 0;
                bool found = false;
                if (!u->party.IsNull()) {
                    do {
                        if (found) break;
                        PartyEntry* p = &parties[j];
                        UserId c = p->id;
                        if (c.lo == 0 && c.hi == (int)0x80000000) {
                            const UserIdent* pi = &u->party;
                            const UserId* pa = pi;
                            p->id = *pa;
                            p->b = 0;
                            found = true;
                        } else {
                            const UserIdent* pi = &u->party;
                            const UserId* pa = pi;
                            if (c == *pa)
                                found = true;
                            else {
                                j++;
                            }
                        }
                    } while (j < 16);
                    e->party = j;
                } else {
                    e->party = -1;
                }
                e++;
            } while (n != end);
        }
        Search(count, entries, half, 0, &res, 0, -1);
        for (unsigned i = 0; i < count; ++i) {
            BalEntry* e = &entries[i];
            LogChannel* ch = g_teamBalanceCh;
            if (!ch) {
                LogLock();
                ch = g_teamBalanceCh;
                if (!ch) {
                    static LogChannel s_ch(1, "teamBalance");
                    ch = &s_ch;
                    g_teamBalanceCh = ch;
                }
                LogUnlock();
            }
            if (ch->Enabled())
                Log_FormatMessage(ch, "Balance> UserID%0x [skill %u, party %d] is on team %d",
                                  e->id.lo, e->id.hi, e->skill, e->party, e->team);
            IdLocal id(e->team);
            Authorize(UserIdentifier_Create(e, &id));
        }
    }
}
