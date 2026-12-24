// STATUS: MATCH
// DOES: [Network] Takes over the round number, team scores and player statistics sent by the server.
// NAME: sr::srGameType::ApplyNetworkState
#define _SECURE_SCL 0
#include <map>
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    int Lvl() const { return cfg->level; } bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_ch;

struct Info { unsigned __int64 lo, hi; };

// The two player maps use an 8-byte aligned key. Its id is at +0x48 in 0x4ec640.
struct Identifier { char pad[0x48]; unsigned __int64 id; };
struct V2 { char data[0xe8]; };
struct V3 { char data[0x18]; };
struct Sub {
    char pad_0[0x50];
    int f50;                        // +0x50
    char b54, b55;                  // +0x54
    char pad_56[0x58 - 0x56];
    std::map<Identifier, V3> m3;           // +0x58
    std::map<Identifier, V2> m2;           // +0x64
    std::map<int, int> m1;          // +0x70
};
struct Game {
    char pad_0[0x68];
    int state;                      // +0x68
    Sub* GetSub();                  // 0x680cd0
};
extern Game g_game;                 // 0x193e520

struct Team { void Apply(int* v); };   // 0x51fbf0
struct Player {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual void Set2(const V2& d);     // +0x68
    virtual void v1b();
    virtual void Set3(const V3& d);     // +0x70
};
struct PlayerList { Player* Find(const Identifier* id); };   // 0x4ec640
extern PlayerList* g_players;                 // 0x1279074

namespace sr {
struct srGameType {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void GetInfo(Info* out);   // +0x64
    char pad_4[0xc4 - 4];
    char bc4, bc5;                  // +0xc4
    char pad_c6[2];
    int fc8;                        // +0xc8
    Team* GetTeam(int key);     // 0x4e70e0
    void vf21();
};
}

typedef double (__thiscall* TimeFn)(sr::srGameType*);

// FUNCTION: 00757f50
void sr::srGameType::vf21()
{
    if (g_game.state != 7) return;
    Sub* s = g_game.GetSub();
    fc8 = s->f50;
    bc5 = s->b54;
    bc4 = s->b55;
    for (std::map<int, int>::iterator it = s->m1.begin(), e = s->m1.end(); it != e; ++it)
        { Team* t = GetTeam(it->first); t->Apply(&it->second); }
    for (std::map<Identifier, V2>::iterator it = s->m2.begin(), e = s->m2.end(); it != e; ++it) {
        Player* o = g_players->Find(&it->first);
        if (o) o->Set2(it->second);
    }
    for (std::map<Identifier, V3>::iterator it = s->m3.begin(), e = s->m3.end(); it != e; ++it) {
        Player* o = g_players->Find(&it->first);
        if (o) o->Set3(it->second);
    }
    Info info;
    GetInfo(&info);
    LogChannel* ch = g_ch;
    if (!ch) {
        LogLock();
        ch = g_ch;
        if (!ch) {
            static LogChannel s_ch(0, "game:status");
            ch = &s_ch;
            g_ch = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "GAMEID#%0I64x%0I64x apply core game type data at %10.2f ", info.lo, info.hi, (*(TimeFn*)(*(char**)this + 0x12c))(this));
}
