// STATUS: MATCH
// DOES: [Network] Checks whether LIVE has created or joined a session.
// NAME: GameSession::UpdateCreate
// Finish XSessionCreate: on success record the session, otherwise log.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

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

extern LogObj* g_gsLog3;                         // 0x153b728

struct XSession {
    bool active;
    bool IsActive() const { return active; }
    void LogWait();                              // 0x668fd0
    bool IsPending();                            // 0x668f70
    int GetResult();                             // 0x668f80
    int GetExtendedError();                      // 0x668f90
    void Reset();                                // 0x668ee0
};

void __cdecl Log_NetworkSessionInfo(const char* msg, void* info);   // 0x633d00
struct SessionInfo { char d[0x2c]; };
struct KeyPairs { void CopyRect(SessionInfo* a, void* b); };        // 0x453150
struct StateBlock { void CopyState(void* b); };                     // 0x453890
struct QosMgr { void StartListener(void* p); };                     // 0x668dd0
extern QosMgr g_qos;                                                // 0x10fc8e0
struct Registry { void Register(KeyPairs* k); };                    // 0x63acb0
extern Registry g_registry;                                         // 0x153cc80

struct GameSession {
    char pad_0[0xcb];
    bool qos;                                    // +0xcb
    char pad_cc[0x208 - 0xcc];
    bool host;                                   // +0x208
    bool live;                                   // +0x209
    char pad_20a;
    bool failed;                                 // +0x20b
    char pad_20c[0x210 - 0x20c];
    StateBlock state;                            // +0x210
    char pad_211[0x27c - 0x211];
    KeyPairs keys;                               // +0x27c
    char pad_27d[0x2c0 - 0x27d];
    char qosData[0x20];                          // +0x2c0
    char sessData[0x344 - 0x2e0];                // +0x2e0
    XSession xs;                                 // +0x344
    char pad_345[0x41c - 0x345];
    int handle;                                  // +0x41c
    char pad_420[0x428 - 0x420];
    SessionInfo info;                            // +0x428
    char rect[0x468 - 0x454];                    // +0x454
    int hOverlapped;                             // +0x468
    char pad_46c[0x48c - 0x46c];
    int handleCopy;                              // +0x48c
    char pad_490[0x4c0 - 0x490];
    void* sessPtr;                               // +0x4c0
    int sessCount;                               // +0x4c4
    void CreateOrJoin(bool wait);
};

// FUNCTION: 00635610
void GameSession::CreateOrJoin(bool wait)
{
    if (!xs.IsActive()) return;
    if (wait) xs.LogWait();
    if (!xs.IsPending()) return;
    int r = xs.GetResult();
    if (r == 0) {
        int sessionHandle = handle;
        live = true;
        *(volatile int*)&handleCopy = sessionHandle;
        sessPtr = sessData;
        *(volatile int*)&sessCount = r;
        _ReadWriteBarrier();
        if (host) {
            Log_NetworkSessionInfo("created live session", &info);
            keys.CopyRect(&info, rect);
            state.CopyState((char*)&info + 8);
            if (qos) g_qos.StartListener(qosData);
        } else {
            Log_NetworkSessionInfo("joined live session", &info);
        }
        g_registry.Register(&keys);
    } else {
        LogObj* p = g_gsLog3;
        if (p == 0) {
            GetCS()->Enter();
            p = g_gsLog3;
            if (p == 0) {
                static LogObj s3(3, "GameSession");
                p = &s3;
                g_gsLog3 = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "XSessionCreate failed with error= %08x, extended error= %08x - args %08x", r, xs.GetExtendedError(), hOverlapped);
        failed = true;
    }
    xs.Reset();
}
