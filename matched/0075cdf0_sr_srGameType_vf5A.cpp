// STATUS: MATCH
// DOES: [Game modes] Start of the pause after a round: pays the damage prize, writes to the log and lets the AI think again.
// NAME: sr::srGameType::EnterRoundOver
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
extern LogChannel* g_reCh;   // 0x19540f0

struct Id128 { unsigned __int64 a, b; };

struct Spooler { void AllocBuffer(int n); };   // 0x4916d0
extern Spooler* g_spooler;                     // 0x1268d40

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
    virtual void v1a(); virtual void v1b();
    virtual void x1c(); virtual void x1d(); virtual void x1e(); virtual void x1f(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59();
    virtual void vf5A();          // 0x51e280
    virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89();
    virtual void v8a();           // +0x228
    char pad_4[0x57];
    bool f5b;                     // +0x5b
    char pad_5c[0xc8 - 0x5c];
    int fc8;                      // +0xc8
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
    char pad_cc[0x254 - 0xcc];
    int f254;                     // +0x254
    void Sub_75c070();            // 0x75c070
    virtual void vf5A();
};

// FUNCTION: 0075cdf0
void srGameType::vf5A()
{
    Adept::GameTypeRounds::vf5A();
    bool b = f5b; if (b) Sub_75c070();
    Id128 id = GetId();
    LogChannel* ch = g_reCh;
    if (!ch) {
        LogLock();
        ch = g_reCh;
        if (!ch) {
            static LogChannel s_ch(1, "srm:roundend");
            ch = &s_ch;
            g_reCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "%0I64x%0I64x,%d", id.a, id.b, fc8);
    while (f254 > 0) v8a();
    if (g_spooler) g_spooler->AllocBuffer(0);
}
}
