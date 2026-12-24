// STATUS: MATCH
// DOES: [Network] Reports the score of a player to LIVE for his skill rating.
// NAME: GameSession::ReportPlayerScore
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_skillLog;                       // 0x153b6d0
extern LogObj* g_gameSessionLog2;                // 0x153b6bc

#define LAZY_LOG(var, g, a, n)                  \
    LogObj* var = g;                            \
    if (var == 0) {                             \
        GetCS()->Enter();                       \
        var = g;                                \
        if (var == 0) {                         \
            static LogObj s(a, n);              \
            var = &s;                           \
            g = var;                            \
        }                                       \
        GetCS()->Leave();                       \
    }

struct UserInfo { char pad_0[0x48]; unsigned idLo; unsigned idHi; };

struct ScoreReport { void Set(UserInfo* u, unsigned team, unsigned score); };   // 0x6680d0
extern ScoreReport g_scoreReport;                // 0x1540600

struct Skill {
    char pad_0[0x20e];
    bool reported;                               // +0x20e
    char pad_20f[0x3b0 - 0x20f];
    bool starting;                               // +0x3b0
    void ReportPlayerScore(UserInfo* u, unsigned team, unsigned score);
};

// FUNCTION: 00634ae0
void Skill::ReportPlayerScore(UserInfo* u, unsigned team, unsigned score)
{
    bool st = *(volatile bool*)&starting;
    if (!st) {
        LAZY_LOG(p, g_skillLog, 1, "skill")
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "Skill> Reporting score of %u for user ID%0dx on team %u", score, u->idLo, u->idHi, team);
        }
        g_scoreReport.Set(u, team, score);
        reported = true;
    } else {
        LAZY_LOG(p, g_gameSessionLog2, 3, "GameSession")
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "unable to report player score, still starting report period");
        }
    }
}
