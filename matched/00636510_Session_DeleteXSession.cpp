// STATUS: MATCH
// DOES: [Network] Asks LIVE to delete a session.
// NAME: GameSession::Delete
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

extern LogObj* g_sessLog;                        // 0x153b784

__forceinline LogObj* SessLog()
{
    LogObj* p = g_sessLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_sessLog;
        if (p == 0) {
            static LogObj s(3, "GameSession");
            p = &s;
            g_sessLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

extern "C" int __stdcall XSessionDelete(void* h, void* ov);

struct Ov {
    void* Reset();          // 0x668ef0
    int ExtError();         // 0x668f90
    void Clear();           // 0x668ee0
};

struct KeyReg { void Unregister(void* key); };   // 0x63a8c0
extern KeyReg g_keyReg;                          // 0x153cc80
struct Qos { bool active; void Release(); };     // 0x6689c0
extern Qos g_qos;                                // 0x10fc8e0

struct Pool {
    char pad_0[0x1c];
    int count;              // +0x1c
    char pad_20[0x54 - 0x20];
    int mode;               // +0x54
    void ClearEntries();    // 0x636470
    void ClearIfNeeded() { if (count != 0 || mode == 1) ClearEntries(); }
};

struct Session {
    char pad_0[0xcb];
    bool qos;                 // 0xcb
    char pad_cc[0x209 - 0xcc];
    bool hasXSession;         // 0x209
    char pad_20a[0x27c - 0x20a];
    int key;                  // 0x27c
    char pad_280[0x340 - 0x280];
    int pending;              // 0x340
    char pad_344[0x368 - 0x344];
    Ov ov;                    // 0x368
    char pad_369[0x41c - 0x369];
    void* handle;             // 0x41c
    char pad_420[0x470 - 0x420];
    Pool pool;                // 0x470
    void DeleteXSession();
};

// FUNCTION: 00636510
void Session::DeleteXSession()
{
    g_keyReg.Unregister(&key);
    if (qos && g_qos.active)
        g_qos.Release();
    pool.ClearIfNeeded();
    if (pending == 0) {
        int err = XSessionDelete(handle, ov.Reset());
        if (err != 0x3e5) {
            LogObj* p = SessLog();
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "XSessionDelete failed with error= %08x, extended error = %08x", err, ov.ExtError());
            ov.Clear();
        }
    }
    hasXSession = false;
}
