// STATUS: MATCH
// DOES: [Network] Takes over a search result and reads the state of that match from it.
// NAME: sr::SrLiveAdvertisedGame::ReadSearchResult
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
extern LogChannel* g_gameStatusCh;  // 0x1953e40

__forceinline LogChannel* GetGameStatusChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_gameStatusCh;
        if (!ch) {
            static LogChannel s_ch(3, "game:status");
            ch = &s_ch;
            g_gameStatusCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct CfgFieldSet {
    int d;
    void Log(const char* what);     // 0x951e80
    bool Load(int src);             // 0x952180
};

namespace Netlib {
struct LiveAdvertisedGame {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04(int src);     // 0x654410
};
}

namespace sr {
struct SrLiveAdvertisedGame : Netlib::LiveAdvertisedGame {
    char pad_4[0x254 - 4];
    bool loaded;                    // +0x254
    CfgFieldSet fields;             // +0x258
    virtual void vf04(int src);
};

// FUNCTION: 007397c0
void SrLiveAdvertisedGame::vf04(int src)
{
    Netlib::LiveAdvertisedGame::vf04(src);
    loaded = fields.Load(src);
    if (loaded) {
        fields.Log("query game status");
        return;
    }
    LogChannel* ch = GetGameStatusChannel(g_gameStatusCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "failed to construct game status from search results");
}
}
