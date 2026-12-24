// STATUS: MATCH
// DOES: [Game modes] Prepares a round: creates the artifact and puts it and all players into the world.
// NAME: sr::srGameTypeDeathMatch::EnterPrepareRound
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { return cfg->On(level); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_gtCh;                                      // 0x1954160

__forceinline LogChannel* GetGtChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_gtCh;
        if (!ch) {
            static LogChannel s_ch(1, "srm:roundstart");
            ch = &s_ch;
            g_gtCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

extern const float g_zero;     // 0xf1b18c
extern const float g_one;      // 0xf1b190


struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Xform {
    float m[9];
    Vec3 p;
    __forceinline Xform(const Vec3& v) {
        m[0] = g_one; m[1] = g_zero; m[2] = g_zero;
        m[3] = g_zero; m[4] = g_one; m[5] = g_zero;
        m[6] = g_zero; m[7] = g_zero; m[8] = g_one;
        p.x = v.x; p.y = v.y; p.z = v.z;
    }
};

struct Hd { int a, b; };
struct Ent { char pad[0x200]; Hd h; Vec3 pos; };

namespace sr { struct srGameTypeDeathMatch; }
void DeathMatch_OrderCallback();                        // 0x762ec0
struct OrderForm {
    virtual void v00(); virtual void v01(); virtual void Submit();
    int pad[0x6c / 4];
    OrderForm(Hd* h, int a, int b, Xform* x, int d, sr::srGameTypeDeathMatch* e, void (*cb)());   // 0x888c50
};

struct Color { int v; Color* Set(int x); };             // 0x4e8df0
struct Item { void Reset(); };                          // 0x782710
struct ItemList { int Count(); Item* Get(int i); };     // 0x4808c0 / 0x480a20
struct Team { char pad[0x1c]; ItemList items; };
struct Stats { int a, b, c, d; };

namespace sr {
struct srGameType {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void GetStats(struct Stats* s);
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual int GetTeamCount();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual struct Ent* GetEnt();
    void vf56();                                        // 0x75ecd0
    Team* GetTeam(int i);                               // 0x4e70e0
};
struct srGameTypeDeathMatch : srGameType {
    char pad_4[0x5b - 4];
    char f5b;                   // +0x5b
    char pad_5c[0xc8 - 0x5c];
    int fc8;                    // +0xc8
    char pad_cc[0x3e0 - 0xcc];
    char f3e0;                  // +0x3e0
    char pad_3e1[0x3f0 - 0x3e1];
    double f3f0;                // +0x3f0
    char pad_3f8[8];
    char f400;                  // +0x400
    char pad_401[2];
    char f403, f404, f405;      // +0x403
    char pad_406[0x40c - 0x406];
    int f40c;                   // +0x40c
    void Spawn();               // 0x7617a0
    void Finish();              // 0x7634d0
    void vf56();
};

// FUNCTION: 007639c0
void srGameTypeDeathMatch::vf56() {
    srGameType::vf56();
    f403 = 0;
    f404 = 0;
    f405 = 0;
    Color c;
    c.Set(0xfe);
    f40c = c.v;
    char b = f5b;
    f400 = 0;
    f3f0 = 9999999.0;
    if (b) {
        if (f3e0) {
            Ent* e = GetEnt();
            Xform x(e->pos);
            OrderForm* o = new OrderForm(&e->h, 1, 0, &x, 0, this, DeathMatch_OrderCallback);
            o->Submit();
        }
        Spawn();
    }
    int n = GetTeamCount();
    for (int i = 0; i < n; i++) {
        Team* t = GetTeam(i);
        int m = t->items.Count();
        for (int j = 0; j < m; j++) {
            Item* it = t->items.Get(j);
            if (it) it->Reset();
        }
    }
    Finish();
    Stats s;
    GetStats(&s);
    LogChannel* ch = GetGtChannel(g_gtCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "%0I64x%0I64x,%d", s.a, s.b, s.c, s.d, fc8);
}
}
