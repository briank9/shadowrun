// STATUS: MATCH
// DOES: [Network] Answers the request to become the new host.
// NAME: Netlib::DyconetConnection::HandleTransferAuthorityRequest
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

extern LogObj* g_requestLog;                     // 0x153d128
extern LogObj* g_leavingLog;                     // 0x153d114
extern LogObj* g_waitLog;                        // 0x153d104

struct TimeStamp { unsigned long time, high; };
TimeStamp* __cdecl w_timeGetTime(TimeStamp*);    // 0x6325a0

namespace Netlib {
struct TransferAuthorityResponseMessage;
struct Connection {
    void Send(TransferAuthorityResponseMessage*);  // 0x66a800
};
struct State {
    void CopyFrom(const void* src);               // 0x635000
};
extern int g_transferResponseId;                 // 0x153cee4
struct TransferRequest {
    int pad0[2];
    Connection* conn;
    int pad_c;
    unsigned char mode;
    const void* source;
    Connection* GetConnection() const { return conn; }
    const void* Source() const { return source; }
    unsigned char Mode() const { return mode; }
};
struct Message {
    int id;
    Connection* conn;
    int flags;
    Message(Connection* c) : id(g_transferResponseId), conn(c), flags(0) {}
};
struct TransferAuthorityResponseMessage : Message {
    virtual void Send();
    int status;
    TransferAuthorityResponseMessage(Connection* c, const int& code) : Message(c), status(code) {}
};

struct Session {
    char pad0[0x6f8];
    const char* name;
    char pad6fc[0xa94 - 0x6fc];
    State* state;
    char pada98[0xe04 - 0xa98];
    bool leaving;
    char pade05[0xf60 - 0xe05];
    int migrationState;
    unsigned char mode;
    char padf65[3];
    TimeStamp stateTime;
    const char* Name() const { return name; }
    void HandleTransferRequest(TransferRequest* request);
};

// FUNCTION: 00642400
void Session::HandleTransferRequest(TransferRequest* request)
{
    {
        LogObj* p = g_requestLog;
        if (!p) {
            GetCS()->Enter();
            p = g_requestLog;
            if (!p) {
                static LogObj received(1, "migration");
                p = &received;
                g_requestLog = p;
            }
            GetCS()->Leave();
        }
        int threshold = p->cfg->level;
        if (p->level >= threshold)
            Log_FormatMessage(p, "%s: received transfer authority request", Name());
    }
    if (leaving) {
        const int failed = 1;
        volatile int status = failed; // The original stores both a local status and the message field.
        Connection* conn = request->GetConnection();
        TransferAuthorityResponseMessage response(conn, failed);
        conn->Send(&response);
        LogObj* p = g_leavingLog;
        if (!p) {
            GetCS()->Enter();
            p = g_leavingLog;
            if (!p) {
                static LogObj failed(1, "migration");
                p = &failed;
                g_leavingLog = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: attempt to transfer authority to this client failed, we are leaving", Name());
        return;
    }
    state->CopyFrom(request->Source());
    mode = request->Mode();
    migrationState = 9;
    TimeStamp t;
    w_timeGetTime(&t);
    LogObj* p = g_waitLog;
    stateTime = t;
    if (!p) {
        GetCS()->Enter();
        p = g_waitLog;
        if (!p) {
            static LogObj waiting(1, "migration");
            p = &waiting;
            g_waitLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "%s: we are the target for the migration, waiting for game session migration", Name());
}
}
