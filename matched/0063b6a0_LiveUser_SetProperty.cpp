// STATUS: MATCH
// DOES: [Network] Sends a changed property of a user to LIVE and checks the answer.
// NAME: Netlib::LocalUser::Property::Send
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

extern LogObj* g_userErrLog;                     // 0x153ce18
extern LogObj* g_userLog;                        // 0x153ce04

extern "C" unsigned long __stdcall XUserSetPropertyEx(unsigned long user, unsigned long id, unsigned long size,
                                                       const void* value, void* overlapped); // 0xbbb422

struct Overlapped {
    bool pending;                                // +0
    void* Begin();                               // 0x668ec0
    bool IsDone();                               // 0x668f70
    int Result();                                // 0x668f80
    void Reset();                                // 0x668ee0
    bool IsPending() { return pending; }
};

struct UserCtx {
    unsigned long logId;                         // +0
    unsigned long contextId;                     // +4
    unsigned long value;                         // +8
    unsigned long liveValue;                     // +0xc
    Overlapped ov;                               // +0x10
    char pad_11[0x30 - 0x11];
    bool synced;                                 // +0x30
    void SetLiveProperty(unsigned long* user);
};

// FUNCTION: 0063b6a0
void UserCtx::SetLiveProperty(unsigned long* user)
{
    Overlapped* o = &ov;
    if (!o->IsPending()) {
        unsigned long u = *user;
        XUserSetPropertyEx(u, contextId, 4, &value, o->Begin());
        return;
    }
    if (!o->IsDone())
        return;
    int r = o->Result();
    o->Reset();
    if (r != 0) {
        LogObj* p = g_userErrLog;
        if (p == 0) {
            GetCS()->Enter();
            p = g_userErrLog;
            if (p == 0) {
                static LogObj s(2, "local-user");
                p = &s;
                g_userErrLog = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "error setting user property %d, error %d", logId, r);
    } else {
        LogObj* p = g_userLog;
        if (p == 0) {
            GetCS()->Enter();
            p = g_userLog;
            if (p == 0) {
                static LogObj s(1, "local-user");
                p = &s;
                g_userLog = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "user %d live property %d set to %u", *user, logId, value);
    }
    liveValue = value;
    synced = true;
}
