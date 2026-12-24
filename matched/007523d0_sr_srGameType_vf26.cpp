// STATUS: MATCH
// DOES: [Game modes] Ends the match and writes it to the log.
// NAME: sr::srGameType::EndMatch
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
extern LogChannel* g_geCh;   // 0x1954010

struct Id128 { unsigned __int64 a, b; };

struct Obj378 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();   // +0x1c
};

namespace Adept {
struct GameTypeRounds {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual Id128 GetId();        // +0x64
    virtual void vf26(int a);     // +0x68  (0x51df70)
    char pad_4[0xc4];
    int fc8;                      // +0xc8
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
    char pad_cc[0x208 - 0xcc];
    bool f208;                    // +0x208
    char pad_209[0x378 - 0x209];
    Obj378* f378;                 // +0x378
    virtual void vf26(int a);
};

// FUNCTION: 007523d0
void srGameType::vf26(int a)
{
    Adept::GameTypeRounds::vf26(a);
    f208 = false;
    if (f378) f378->Release();
    f378 = 0;
    Id128 id = GetId();
    LogChannel* ch = g_geCh;
    if (!ch) {
        LogLock();
        ch = g_geCh;
        if (!ch) {
            static LogChannel s_ch(1, "srm:gameend");
            ch = &s_ch;
            g_geCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "%0I64x%0I64x,%d", id.a, id.b, fc8);
}
}
