// STATUS: MATCH
// DOES: [Network] Starts the next round of a quick match search with less strict conditions.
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
extern LogChannel* g_searchCh;  // 0x1953ec8

struct Time { unsigned lo, hi; Time(); Time(const Time& o);
  Time& operator=(const Time& o) { lo = o.lo; hi = o.hi; return *this; } };
Time GetTime();                 // 0x6325a0
void Net_BuildMessageSequence(); // 0x739970

struct Session {
    void Fill(void* a, int n, unsigned short b, void* c, unsigned short d, void* e);  // 0x654a70
    virtual void v0();
    virtual void v1();
    virtual void Send();
};

struct QuickMatch {
    char f0, f1;
    char busy;              // +2
    char f3;
    Session* session;       // +4
    unsigned phase;         // +8
    int fc;
    char f10[0x50];         // +0x10
    int mode;               // +0x60
    int f64;
    Time time;              // +0x68
    char f70[0x1c];
    int players;            // +0x8c
    int slots;              // +0x90
    int f94;
    unsigned short f98;     // +0x98
    short f9a;
    char f9c[0x10];         // +0x9c
    unsigned short fac;     // +0xac
    short fae;
    char fb0[0x10];         // +0xb0
    void AddCommandIds();   // 0x738ec0
    void AdvancePhase();
};

// FUNCTION: 0073a680
void QuickMatch::AdvancePhase()
{
    LogChannel* ch = g_searchCh;
    if (!ch) {
        LogLock();
        ch = g_searchCh;
        if (!ch) {
            static LogChannel s_ch(1, "network:GameSearch");
            ch = &s_ch;
            g_searchCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "quick match started next phase %d", phase);
    unsigned ph = phase;
    if (!(ph & 1) && ph < 4)
        players = 2;
    else
        players = 1;
    switch (ph) {
    case 0: case 1: slots = 2; break;
    case 2: case 3: slots = 4; break;
    case 4: slots = 8; break;
    default: slots = 8; break;
    }
    mode = 0;
    switch (ph) {
    case 0: case 1: mode = 1; break;
    case 2: case 3: mode = 2; break;
    case 4: mode = 3; break;
    }
    AddCommandIds();
    Net_BuildMessageSequence();
    session->Fill(f10, players, fac, fb0, f98, f9c);
    session->Send();
    time = GetTime();
    phase++;
    busy = 0;
}
