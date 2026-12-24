// STATUS: MATCH
// DOES: [Network] Runs the search for private matches and stops it when the player is in a match.
// NAME: PrivateMatchSearch_Update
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
extern LogChannel* g_gameSearchCh;  // 0x1953e78

__forceinline LogChannel* GetGameSearchChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_gameSearchCh;
        if (!ch) {
            static LogChannel s_ch(3, "network:GameSearch");
            ch = &s_ch;
            g_gameSearchCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct SearchObj {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void Update();
    char pad_4[0x94 - 4];
    bool active;    // +0x94
    bool IsActive() const { return active; }
    bool done;      // +0x95
    bool IsDone() const { return done; }
};

extern int g_netState;      // 0x193e588
extern bool g_netFlag;      // 0x193f324

struct GameSearch {
    bool enabled;       // +0
    bool done;          // +1
    char pad_2[2];
    SearchObj* search;  // +4
    void Stop();        // 0x7392d0
    void UpdateAndStopIfInGame();
};

// FUNCTION: 00739f10
void GameSearch::UpdateAndStopIfInGame()
{
    if (search->IsActive())
        search->Update();
    done = search->IsDone();
    if (g_netState == 7 && !g_netFlag && enabled) {
        LogChannel* ch = GetGameSearchChannel(g_gameSearchCh);
        if (ch->Enabled())
            Log_FormatMessage(ch, "detected that we are in a game, stopping search");
        Stop();
    }
}
