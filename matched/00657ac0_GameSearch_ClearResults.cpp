// STATUS: MATCH
// DOES: [Network] Throws all results of a search for matches away.
// NAME: Netlib::CGameSearchBase::ClearResults
void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560

struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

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

extern LogObj* g_gsLog;                          // 0x153dc60

__forceinline LogObj* GsLog()
{
    LogObj* p = g_gsLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_gsLog;
        if (p == 0) {
            static LogObj s(1, "network:GameSearch");
            p = &s;
            g_gsLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct EntryList {
    void DestroyEntries();                       // 0x657a80
};

struct GameSearchResults {
    char pad_0[8];
    EntryList list;                              // +8
    char pad_9[0x28 - 9];
    bool cleared;                                // +0x28
    int f2c;                                     // +0x2c
    int f30;                                     // +0x30
    void ClearResults();
};

// FUNCTION: 00657ac0
void GameSearchResults::ClearResults()
{
    LockGuard lock;
    LogObj* p = GsLog();
    int lvl = p->cfg->level;
    if (p->level >= lvl) {
        Log_FormatMessage(p, "Search results cleared!");
    }
    cleared = true;
    f30 = 0;
    f2c = 0;
    list.DestroyEntries();
}
