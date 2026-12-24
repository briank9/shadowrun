// STATUS: MATCH
// DOES: [Network] Reacts to the answer of the host to the wish to leave: disconnects or tries again later.
// NAME: Netlib::DyconetConnection::HandleLeaveResponse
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

extern LogObj *g_inUse, *g_notAuthority, *g_ok, *g_migrating, *g_notLeaving, *g_unrelated;

#define LEAVE_LOG(slot, severity, message) \
    do { \
        LogObj* log = slot; \
        if (!log) { \
            GetCS()->Enter(); \
            log = slot; \
            if (!log) { \
                static LogObj s(severity, "dyconet:status"); \
                log = &s; \
                slot = log; \
            } \
            GetCS()->Leave(); \
        } \
        if (log->level >= log->cfg->level) \
            Log_FormatMessage(log, message, name); \
    } while (0)

struct Identifier { unsigned lo, hi; };
struct Prefix { char data[0x48]; };
struct Connection : Prefix, Identifier { char pad50[0x9c - 0x50]; };
struct LeaveResponse {
    char pad00[0xc0];
    Identifier id;
    int result;
};

struct Dyconet {
    virtual void v0();
    virtual void Disconnect(int);
    char pad04[0x6f8 - 4];
    const char* name;
    char pad6fc[0xd68 - 0x6fc];
    Connection connection;
    bool leaving;
    int reason;
    Connection* GetConnection() { return &connection; }
    void HandleLeaveResponse(LeaveResponse*);
};

// FUNCTION: 00641070
void Dyconet::HandleLeaveResponse(LeaveResponse* msg) {
    Identifier* id = GetConnection();
    if (msg->id.lo == id->lo && msg->id.hi == id->hi) {
        if (leaving) {
            switch (msg->result) {
            case 2:
                LEAVE_LOG(g_inUse, 2, "%s: received address in use leave response, disconnecting");
                break;
            case 1:
                LEAVE_LOG(g_notAuthority, 2, "%s: received not authority leave response, disconnecting");
                break;
            case 0:
                LEAVE_LOG(g_ok, 1, "%s: received successfull leave response, disconnecting");
                break;
            case 3:
                LEAVE_LOG(g_migrating, 1, "%s: migration in progress leave response, will try again");
                return;
            }
            Disconnect(reason);
        } else {
            LEAVE_LOG(g_notLeaving, 3, "%s: ignoring leave response, we are not trying to leave");
        }
    } else {
        LEAVE_LOG(g_unrelated, 3, "%s: ignoring leave response, connection identifier does not match");
    }
}
