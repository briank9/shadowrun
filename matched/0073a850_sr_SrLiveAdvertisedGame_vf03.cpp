// STATUS: MATCH
// DOES: [Network] Works out how well a found match suits the player, by the rules of the current search round.
// NAME: sr::SrLiveAdvertisedGame::ComputeDesirability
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
extern LogChannel* g_gameSearchCh;  // 0x1953edc

__forceinline LogChannel* GetGameSearchChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_gameSearchCh;
        if (!ch) {
            static LogChannel s_ch(1, "network:GameSearch");
            ch = &s_ch;
            g_gameSearchCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct SearchState { int d; };
extern SearchState g_searchState;   // 0x1101628
extern int g_searchMode;            // 0x1101688
void __stdcall GameSearch_PassOneFilter(SearchState* s);        // 0x7393d0
void __stdcall GameSearch_ComputeMatchScore(SearchState* s);    // 0x739570
void __stdcall Matchmaking_ScoreAndFilterGame(SearchState* s);  // 0x73a020

namespace Netlib {
struct LiveAdvertisedGame {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    char pad_4[0xdb - 4];
    bool valid;                     // +0xdb
    char pad_dc[0xe8 - 0xdc];
    int desirability;               // +0xe8
    char pad_ec[0x20c - 0xec];
    wchar_t name[0x24];             // +0x20c
};
}

namespace sr {
struct SrLiveAdvertisedGame : Netlib::LiveAdvertisedGame {
    bool loaded;                    // +0x254
    virtual void vf03();
};

// FUNCTION: 0073a850
void SrLiveAdvertisedGame::vf03()
{
    desirability = -1000;
    if (loaded && valid) {
        switch (g_searchMode) {
        case 1: GameSearch_PassOneFilter(&g_searchState); break;
        case 2: GameSearch_ComputeMatchScore(&g_searchState); break;
        case 3: Matchmaking_ScoreAndFilterGame(&g_searchState); break;
        }
    }
    LogChannel* ch = GetGameSearchChannel(g_gameSearchCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "advertised game %S desirability = %d", name, desirability);
}
}
