// STATUS: MATCH
// DOES: [Network] Checks whether the LIVE session has moved to its new host.
// NAME: GameSession::UpdateMigrate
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0
void __cdecl Log_NetworkSessionInfo(const char* msg, void* info);  // 0x633d00

extern LogObj* g_gsLogSrv;                       // 0x153b640
extern LogObj* g_gsLogCli;                       // 0x153b62c
extern LogObj* g_gsLogErr;                       // 0x153b61c

#define LAZY_LOG(var, g, lvl, name) \
    LogObj* var = g; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

struct XSession {
    bool active;
    bool IsActive() const { return active; }
    void LogWait();                              // 0x668fd0
    bool IsPending();                            // 0x668f70
    int GetResult();                             // 0x668f80
    int GetExtendedError();                      // 0x668f90
    void Reset();                                // 0x668ee0
};

struct KeyPairs { void Unregister(void* k); void Register(void* k); };  // 0x63a8c0 / 0x63acb0
extern KeyPairs g_keyPairs;                      // 0x153cc80
struct Qos { void StartListener(void* p); };     // 0x668dd0
extern Qos g_qos;                                // 0x10fc8e0

struct KeyObj { void CopyRectAndFlags(void* a, void* b); };   // 0x453150
struct StateObj { void CopyStateFromBlock(void* b); };        // 0x453890

struct GameSession {
    char pad_0[0xcb];
    bool qosEnabled;                             // +0xcb
    char pad_cc;
    bool isHost;                                 // +0xcd
    char pad_ce[0x208 - 0xce];
    bool server;                                 // +0x208
    char pad_209[2];
    bool migrateFailed;                          // +0x20b
    char pad_20c[4];
    StateObj state;                              // +0x210
    char pad_211[0x27c - 0x211];
    KeyObj key;                                  // +0x27c
    char pad_27d[0x2c0 - 0x27d];
    char qos[0xcc];                              // +0x2c0
    XSession xs;                                 // +0x38c
    char pad_38d[0x428 - 0x38d];
    char info[8];                                // +0x428
    char block[0x24];                            // +0x430
    char rect[4];                                // +0x454
    void OnServerMigration(bool wait);
};

// FUNCTION: 006342e0
void GameSession::OnServerMigration(bool wait)
{
    if (!xs.IsActive()) return;
    if (wait) xs.LogWait();
    if (!xs.IsPending()) return;
    int r = xs.GetResult();
    if (r == 0) {
        Log_NetworkSessionInfo("Migrated Xbox Session", info);
        g_keyPairs.Unregister(&key);
        key.CopyRectAndFlags(info, rect);
        state.CopyStateFromBlock(block);
        g_keyPairs.Register(&key);
        if (isHost) {
            LogObj* p = g_gsLogSrv;
            server = true;
            if (p == 0) {
                GetCS()->Enter();
                p = g_gsLogSrv;
                if (p == 0) {
                    static LogObj s(1, "GameSession");
                    p = &s;
                    g_gsLogSrv = p;
                }
                GetCS()->Leave();
            }
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "we are now the server of the game session");
            if (qosEnabled)
                g_qos.StartListener(qos);
        } else {
            server = false;
            LAZY_LOG(p, g_gsLogCli, 1, "GameSession")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "migration of the game session to another sever succeeded");
        }
    } else {
        LAZY_LOG(p, g_gsLogErr, 3, "GameSession")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "XSessionMigrateHost failed with error= %08x, extended error= %08x", r, xs.GetExtendedError());
        migrateFailed = true;
    }
    xs.Reset();
}
