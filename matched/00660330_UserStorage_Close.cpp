// STATUS: MATCH
// DOES: [Network] Closes the three files that LIVE stores for a user.
// NAME: Netlib::UserStorage::Close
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

extern LogObj* g_usLog;                          // 0x153e138

__forceinline LogObj* UsLog(LogObj* p)
{
    if (p == 0) {
        GetCS()->Enter();
        p = g_usLog;
        if (p == 0) {
            static LogObj s(1, "user-storage");
            p = &s;
            g_usLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct StorageFile660110 { void Close(); char pad[0x458]; };   // 0x660110

struct UserStorage {
    char pad_0[0x50];
    int user;                                    // +0x50
    char pad_54[4];
    StorageFile660110 files[3];                        // +0x58
    bool open;                                   // +0xd60
    void Close();
};

// FUNCTION: 00660330
void UserStorage::Close()
{
    for (int i = 0; i < 3; i++)
        files[i].Close();
    LogObj* p = g_usLog;
    open = false;
    p = UsLog(p);
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "closed user storage for local user %d", user);
    }
}
