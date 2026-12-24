// STATUS: 98.9% user arg (+0x1340) loaded one slot early into eax (orig ecx after the flags push)
// DOES: [Network] Makes a party member follow the party's shared state: leaves the current game when the party says so or is in a different one, and joins the party's game when idle.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct LogObj {
    char pad[9];
    char f9, fa, fb;
    char pad_c[0x60];
    int threshold;
};

struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int level, const char* name);
    bool Enabled() const;
    __forceinline bool EnabledInline() const {
        LogObj* o = obj;
        return (o->f9 || o->fa || o->fb) && level >= o->threshold;
    }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define GET_PARTY_LOG() \
    static LogSlot* slot; \
    LogSlot* log = slot; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = slot; \
        if (!log) { \
            static LogSlot channel(1, "party"); \
            log = &channel; \
            slot = log; \
        } \
        CritSection_ReleaseRef(); \
    }

struct Identifier {
    virtual void FillName();
    char name[0x5c];
    const char* Name() { if (!name[0]) FillName(); return name; }
    const char* GetName() const;             // 0x4d3430
    bool Differs(const Identifier&) const;  // 0x4531a0
};
struct SharedState {
    Identifier key;
    Identifier address;
    char padC0[0x168 - 0xc0];
    bool inGame;
    int game;
    unsigned char flags;
};
struct NetMgr {
    virtual void v0(); virtual void v1(); virtual void Reset();
    virtual void v3(); virtual void v4(); virtual void Post(int* msg);
};
struct NetBlob { int vt; };
extern NetBlob g_netMgr;      // 0x193e520
extern int g_netState;        // 0x193e588
extern bool g_netBusy;        // 0x193f324
extern int g_mode;            // 0x193f480
extern Identifier g_key;         // 0x193efb8
extern Identifier g_address;     // 0x193f01c
struct Network {
    int NetworkInit(void*, int*, int*, int, Identifier*, Identifier*, int, void*, unsigned char);
};
extern Network* g_network;
struct Party {
    char pad0[8];
    char client[0xf88 - 8];
    SharedState state;
    char pad10fc[0x1269 - 0x10fc];
    bool current;
    char pad126a[0x12dc - 0x126a];
    bool last;
    bool migrating;
    Identifier previousKey;
    int user;
    char pad1344[0x14a4 - 0x1344];
    bool joining;
    char pad14a5[9];
    bool flag14ae;
    char pad14af[0x14c4 - 0x14af];
    bool flag14c4;
    char pad14c5[0x1508 - 0x14c5];
    bool flag1508;
    char pad1509[0x1548 - 0x1509];
    bool flag1548;
    char pad1549[0x1570 - 0x1549];
    int status;
    unsigned result;
    bool flag1578;
    char pad1579[7];
    int extra;
    __forceinline void Update(SharedState& s);
    void UpdateLeaveGame();
};

// FUNCTION: 0068dea0
void Party::UpdateLeaveGame()
{
    bool c = current;
    last = c;
    Update(state);
}

__forceinline void Party::Update(SharedState& s)
{
    int firstMessage, secondMessage, type;
    bool ig = s.inGame;
    if (!ig) {
        if (g_netState == 7) {
            if (g_netBusy) return;
            GET_PARTY_LOG();
            if (log->EnabledInline())
                Log_PrintFormatted(log, "Leaving game at %s, key %s, because party state says that we should leave",
                                   g_address.Name(), g_key.Name());
            firstMessage = 0x13;
            ((NetMgr*)&g_netMgr)->Post(&firstMessage);
        }
        if (g_netState == 0) ((NetMgr*)&g_netMgr)->Reset();
    } else {
        if (g_netState == 7) {
            if (g_mode != 0 && g_mode != 1) return;
            if (migrating) {
                if (s.key.Differs(previousKey)) {
                    GET_PARTY_LOG();
                    if (log->Enabled())
                        Log_PrintFormatted(log, "Party leader updated shared state keypair to %s after a migration",
                                           s.key.GetName());
                    migrating = false;
                }
            } else if (g_key.Differs(s.key)) {
                GET_PARTY_LOG();
                if (log->Enabled())
                    Log_PrintFormatted(log, "Leaving game at %s, key %s, because party state says that we should be in a different game",
                                       g_address.GetName(), g_key.GetName());
                secondMessage = 0x13;
                ((NetMgr*)&g_netMgr)->Post(&secondMessage);
            }
        }
        if (g_netState == 0) {
            GET_PARTY_LOG();
            if (log->EnabledInline())
                Log_PrintFormatted(log, "Joining game at %s, key %s, because party state says that we should join",
                                   s.address.Name(), s.key.Name());
            type = 1;
            g_network->NetworkInit(client, &type, &s.game, J_(user), &s.address, &s.key, 1, &extra, s.flags);
            joining = true;
            flag14ae = true;
            flag1548 = true;
            flag1508 = false;
            status = 4;
            result = 0x80000000;
            flag14c4 = false;
            flag1578 = false;
        }
    }
}
