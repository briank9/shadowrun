// STATUS: MATCH
// DOES: [Network] Asks LIVE to move a session to its new host, this machine or another one.
// NAME: GameSession::Migrate
#include <string.h>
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

extern LogObj* g_gsLogSrv;
extern LogObj* g_gsLogCli;
extern LogObj *g_selfError, *g_serverError;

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

struct Qos {
    void ReleaseListener();
    void StartListener(void*);
};
extern Qos g_qos;
struct Event {
    void* Begin();
    int GetExtendedError();
    void Reset();
};
struct Key { char bytes[16]; };
struct Address { char bytes[36]; };
struct Identifier {
    unsigned low, high;
};
struct SessionInfo {
    Identifier id;
    Address address;
    Key key;
};
int __stdcall XSessionMigrateHost(void*, int, SessionInfo*, void*);

#pragma pack(push, 1)
struct GameSession {
    char pad00[0xbc];
    int state;
    int padC0;
    int user;
    char padC8[3];
    bool qosEnabled, migrating, isHost;
    char padCE[0x116 - 0xce];
    Address address;
    char pad13A[0x182 - 0x13a];
    Identifier id;
    char pad18A[2];
    Key key;
    char pad19C[0x208 - 0x19c];
    bool server;
    char pad209[2];
    bool migrateFailed;
    char pad20C[0x2c0 - 0x20c];
    unsigned char qos[0xcc];
    Event xs;
    char pad38D[0x41c - 0x38d];
    void* handle;
    char pad420[8];
    SessionInfo info;
    void MigrateToServer();
};
#pragma pack(pop)

// FUNCTION: 006351b0
void GameSession::MigrateToServer() {
    if (server && qosEnabled)
        g_qos.ReleaseListener();
    if (state == 1 && (qos[2] & 0xe0) == 0x80) {
        if (isHost) {
            memset(&info, 0, sizeof(info));
            int player = user;
            int result = XSessionMigrateHost(handle, player, &info, xs.Begin());
            if (result != 997) {
                LAZY_LOG(log, g_selfError, 3, "GameSession")
                int threshold = log->cfg->level;
                if (log->level >= threshold)
                    Log_FormatMessage(log, "migration to self failed with error = %08x, extended error = %08x",
                                      result, xs.GetExtendedError());
                xs.Reset();
                migrateFailed = true;
            }
        } else {
            info.key = key;
            info.id = id;
            info.address = address;
            int result = XSessionMigrateHost(handle, 0xfe, &info, xs.Begin());
            if (result != 997) {
                LAZY_LOG(log, g_serverError, 3, "GameSession")
                int threshold = log->cfg->level;
                if (log->level >= threshold)
                    Log_FormatMessage(log, "migration to server failed with error = %08x, extended error = %08x",
                                      result, xs.GetExtendedError());
                xs.Reset();
                migrateFailed = true;
            }
        }
        migrating = false;
    }
    if (migrating) {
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
            if (qosEnabled) {
                void* const& record = (void*)qos;
                g_qos.StartListener(record);
            }
        } else {
            LogObj* p = g_gsLogCli;
            server = false;
            if (p == 0) {
                GetCS()->Enter();
                p = g_gsLogCli;
                if (p == 0) {
                    static LogObj s(1, "GameSession");
                    p = &s;
                    g_gsLogCli = p;
                }
                GetCS()->Leave();
            }
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "migration of the game session to another sever succeeded");
        }
        migrating = false;
    }
}
