// STATUS: MATCH (natType read once through a const __restrict pointer: keeps cl from reusing the load; byte-proven, wording may differ)
// DOES: [Network] Per-tick update of the Live connection: user context and property writes, NAT type changes and the connection quality lookup.
// NAME: LiveConn::Update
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

#define LAZY_LOG(p, g, lvl, name)                    \
    LogObj* p = g;                                   \
    LAZY_LOG_REST(p, g, lvl, name)

#define LAZY_LOG_REST(p, g, lvl, name)               \
    if (p == 0) {                                    \
        GetCS()->Enter();                            \
        p = g;                                       \
        if (p == 0) {                                \
            static LogObj s(lvl, name);              \
            p = &s;                                  \
            g = p;                                   \
        }                                            \
        GetCS()->Leave();                            \
    }

extern LogObj* g_logCtx0;
extern LogObj* g_logCtx1;
extern LogObj* g_logCtx2;
extern LogObj* g_logProp0;
extern LogObj* g_logProp1;
extern LogObj* g_logProp2;
extern LogObj* g_logNat0;
extern LogObj* g_logNat1;
extern LogObj* g_logQos0;
extern LogObj* g_logQos1;
extern LogObj* g_logQos3;

extern const char* g_natNames[];
inline const char* NatName(unsigned type) { return g_natNames[type]; }

struct XNQOS { int a; int pending; unsigned char flags; char pad_9[0xf]; int up; int down; };

int __stdcall XUserSetContextEx(int user, int id, int val, void* ov);              // 0xbbb428
int __stdcall XUserSetPropertyEx(int user, int id, int cb, void* pv, void* ov);    // 0xbbb422
int __stdcall XOnlineGetNatType(void);                                             // 0xbbb41c
int __stdcall XNetQosServiceLookup(int, int, XNQOS** pp);                         // 0xbbb416
int __stdcall XNetQosRelease(XNQOS* q);                                            // 0xbbb314

struct Overlapped {
    bool IsDone();                               // 0x668f70
    int Result();                                // 0x668f80
    void Reset();                                // 0x668ee0
    void* Get();                                 // 0x668ec0
    int d[8];
};
struct Moniker {
    char d[0x50];
    const char* Name();                          // 0x4d3430
};
struct UserCtx {
    Moniker m;
    int id;
    int val;
    UserCtx(int key);                            // 0x637a00
};
struct PropObj {
    Moniker m;
    int id;
    int val;
    void Set(int key);                           // 0x637eb0
};
struct It { int p; };
struct CtxQueue { void Remove(It* out, int key); int d[0x16]; };   // 0x638130
struct PropQueue { void Remove(It* out, int key); int d[0x16]; };  // 0x6381c0

struct LiveConn {
    char pad_0[0xc];
    unsigned natType;                                  // +0xc
    int pad_10;
    int state;                                   // +0x14
    char pad_18[0x1d8 - 0x18];
    bool ctxPending;                             // +0x1d8
    Overlapped ovCtx;                            // +0x1dc
    int pad_1fc;
    CtxQueue ctxQueue;                           // +0x200
    char pad_258[0x2c0 - 0x258];
    unsigned ctxCount;                           // +0x2c0
    int pad_2c4;
    bool propPending;                            // +0x2c8
    char pad_2c9[7];
    PropObj prop;                                // +0x2d0
    Overlapped ovProp;                           // +0x328
    PropQueue propQueue;                         // +0x348
    char pad_3a0[0x408 - 0x3a0];
    unsigned propCount;                          // +0x408
    int pad_40c;
    bool qosPending;                             // +0x410
    int qosUp;                                   // +0x414
    int qosDown;                                 // +0x418
    XNQOS* qos;                                  // +0x41c

    bool GetUserIndex(Moniker* m, int* idx);     // 0x637a50
    void Update();
};

// FUNCTION: 00638400
void LiveConn::Update()
{
    if (state != 9)
        return;
    if (ctxPending) {
        if (ovCtx.IsDone()) {
            int err = ovCtx.Result();
            if (err) {
                LAZY_LOG(p, g_logCtx0, 3, "LiveConnection:UserContext")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "Failed to set user context with error %0xd", err);
            }
            ovCtx.Reset();
            ctxPending = false;
        }
    }
    if (!ctxPending && ctxCount > 0) {
        int key = *(int*)((char*)this + 0x258);
        UserCtx uc(key);
        int user = 0;
        It it;
        ctxQueue.Remove(&it, key);
        if (GetUserIndex(&uc.m, &user)) {
            int r = XUserSetContextEx(user, uc.id, uc.val, ovCtx.Get());
            ctxPending = true;
            if (r != 0x3e5) {
                LAZY_LOG(p, g_logCtx1, 3, "LiveConnection:UserContext")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "Failed to set user context with error %0xd", r);
                ovCtx.Reset();
                ctxPending = false;
            }
        } else {
            LAZY_LOG(p, g_logCtx2, 2, "LiveConnection:UserContext")
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "Failed to set user context, user no longer logged in %s", uc.m.Name());
        }
    }
    if (propPending) {
        if (ovProp.IsDone()) {
            int err = ovProp.Result();
            if (err) {
                LAZY_LOG(p, g_logProp0, 3, "LiveConnection:UserContext")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "Failed to update user property with error %0xd", err);
            }
            ovProp.Reset();
            propPending = false;
        }
    }
    if (!propPending && propCount > 0) {
        int key = *(int*)((char*)this + 0x3a0);
        int user = 0;
        prop.Set(key);
        It it;
        propQueue.Remove(&it, key);
        if (GetUserIndex(&prop.m, &user)) {
            int r = XUserSetPropertyEx(user, prop.id, 1, &prop.val, ovProp.Get());
            propPending = true;
            if (r != 0x3e5) {
                LAZY_LOG(p, g_logProp1, 3, "LiveConnection:UserProperty")
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "Failed to update user property with error %0xd", r);
                ovProp.Reset();
                propPending = false;
            }
        } else {
            LAZY_LOG(p, g_logProp2, 2, "LiveConnection:UserProperty")
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "Failed to set user property, user no longer logged in %s", prop.m.Name());
        }
    }
    unsigned nat;
    switch (XOnlineGetNatType()) {
    case 1: nat = 0; break;
    case 2: nat = 1; break;
    default: nat = 2; break;
    }
    const unsigned* __restrict current = &natType;
    if (nat != *current) {
        if (natType >= 3) {
            LAZY_LOG(p, g_logNat0, 1, "network:nat")
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "nat type = %s", NatName(nat));
        } else {
            LAZY_LOG(p, g_logNat1, 1, "network:nat")
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "nat type changed from %s to %s", NatName(natType), NatName(nat));
        }
        natType = nat;
    }
    if (qosPending && qos == 0) {
        int r = XNetQosServiceLookup(0, 0, &qos);
        if (r == 0) {
            LAZY_LOG(p, g_logQos0, 1, "network:status")
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "Initiated qos to live service");
        } else {
            LAZY_LOG(p, g_logQos1, 1, "network:status")
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "Failed to initiate Qos to live service with error %d", r);
            qosPending = false;
        }
    }
    XNQOS* q = qos;
    if (q && q->pending == 0) {
        if (q->flags & 1) {
            static LogObj* g_logQos2;
            qosUp = q->up;
            qosDown = q->down;
            LogObj* p = g_logQos2;
            LAZY_LOG_REST(p, g_logQos2, 1, "network:status")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "Qos to live upstream=%dbps downstream %dbps", qosUp, qosDown);
        } else {
            LAZY_LOG(p, g_logQos3, 1, "network:status")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "Qos to live did not complete");
        }
        qosPending = false;
        XNetQosRelease(qos);
        qos = 0;
    }
}
