// STATUS: MATCH
// DOES: [Network] Takes the result of a finished connection test and hands it to the found match.
// NAME: Netlib::QosLookup::Finish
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

extern LogObj* g_searchLog;                      // 0x153daec
extern LogObj* g_qosLog;                         // 0x153dad8

#define LAZY_LOG(var, g, lvl, name)            \
    var = g;                                   \
    if (var == 0) {                            \
        GetCS()->Enter();                      \
        var = g;                               \
        if (var == 0) {                        \
            static LogObj s(lvl, name);        \
            var = &s;                          \
            g = var;                           \
        }                                      \
        GetCS()->Leave();                      \
    }

struct XNQOSINFO { unsigned char flags; };
struct XNQOS { unsigned count, pending; XNQOSINFO info[1]; };
extern "C" int __stdcall XNetQosRelease(XNQOS*);

namespace Netlib {
struct Address {
    virtual void Format();
    char text[64];
    const char* GetString() { if (!text[0]) Format(); return text; }
};
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
struct SessionId {
    unsigned short tag;
    unsigned char value[8];
    unsigned __int64 AsNumber() const {
        unsigned __int64 number;
        memcpy(&number, value, sizeof(number));
        return number;
    }
};
struct LiveAdvertisedGame {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void UpdateQos(XNQOSINFO* info);
    char pad4[0xd8 - 4];
    bool bD8, bD9;
    char padDA[0x1ac - 0xda];
    Address addr;
    SessionId id;
    char pad1fa[0x20c - 0x1fa];
    wchar_t name[0x20];
    void MarkD9(XNQOSINFO* info) { bD9 = true; UpdateQos(info); }
    void MarkD8(XNQOSINFO* info) { bD8 = true; UpdateQos(info); }
    SessionId GetSessionId() const { return id; }
};
struct ConnectivityTest {
    char pad0[0x4c];
    XNQOS* qos;
    LiveAdvertisedGame* game;
    int state;
    bool b58, complete, success, b5b, b5c;
    void Release() {
        if (qos) {
            XNetQosRelease(qos);
            qos = 0;
        }
    }
    void Update();
};

// FUNCTION: 006540a0
void ConnectivityTest::Update() {
    bool advanced = false;
    b5b = true;
    complete = true;
    if (qos && (state == 3 || state == 2)) {
        XNQOSINFO* info = &qos->info[0];
        complete = true;
        success = (info->flags & 2) != 0;
        b5c = success;
        if (success) {
            game->MarkD9(info);
            game->MarkD8(info);
            advanced = true;
            state = 4;
        }
    }
    Release();
    if (game) {
        SessionId id = game->GetSessionId();
        LogObj* log;
        LAZY_LOG(log, g_searchLog, 1, "network:GameSearch")
        int threshold = log->cfg->level;
        if (log->level >= threshold) {
            Log_FormatMessage(log, "Connectivity test finished for Session %S:%I64x complete:%i success:%i",
                game->name, id.AsNumber(), complete, success);
        }
        LAZY_LOG(log, g_qosLog, 1, "srm:mmqos")
        if (log->level >= log->cfg->level)
            Log_FormatMessage(log, "con:%S ok:%i", game->addr.GetString(), success);
    }
    if (!advanced) {
        state = 5;
        if (qos) XNetQosRelease(qos);
        qos = 0;
    }
}
}
