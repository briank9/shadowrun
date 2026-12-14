// STATUS: 99.7% one lea temp edx vs eax at the start of the 2nd map loop (Find arg)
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

struct Info { int a, b, c, d; };

struct V2 { int id; char pad_4[0x50 - 4]; char data[0x138 - 0x50]; };
struct V3 { int id; char pad_4[0x50 - 4]; char data[0x68 - 0x50]; };
struct Sub {
    char pad_0[0x50];
    int f50;                        // +0x50
    char b54, b55;                  // +0x54
    char pad_56[0x58 - 0x56];
    std::map<int, V3> m3;           // +0x58
    std::map<int, V2> m2;           // +0x64
    std::map<int, int> m1;          // +0x70
};
struct Game {
    char pad_0[0x68];
    int state;                      // +0x68
    Sub* GetSub();                  // 0x680cd0
};
extern Game g_game;                 // 0x193e520

struct Target { void Apply(int* v); };   // 0x51fbf0
struct Ent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual void Set2(void* d);     // +0x68
    virtual void v1b();
    virtual void Set3(void* d);     // +0x70
};
struct EntMgr { Ent* Find(int* id); };   // 0x4ec640
extern EntMgr* g_entMgr;                 // 0x1279074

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
    Target* GetTarget(int key);     // 0x4e70e0
    double Time();                  // vf +0x12c placeholder
    void vf21();
};
}

struct VT12c { char pad[0x12c]; };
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
        { Target* t = GetTarget(it->first); t->Apply(&it->second); }
    for (std::map<int, V2>::iterator it = s->m2.begin(), e = s->m2.end(); it != e; ++it) {
        Ent* o = g_entMgr->Find(&it->second.id);
        if (o) o->Set2(it->second.data);
    }
    for (std::map<int, V3>::iterator it = s->m3.begin(), e = s->m3.end(); it != e; ++it) {
        Ent* o = g_entMgr->Find(&it->second.id);
        if (o) o->Set3(it->second.data);
    }
    Info info;
    GetInfo(&info);
    LogChannel* ch = g_ch;
    if (!ch) {
        LogLock();
        ch = g_ch;
        if (!ch) {
            static LogChannel s_ch(0, "game-type");
            ch = &s_ch;
            g_ch = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "info %d %d %d %d %f", info.a, info.b, info.c, info.d, (*(TimeFn*)(*(char**)this + 0x12c))(this));
}
