// STATUS: MATCH
// DOES: [Network] Reacts to the answer of the machine that shall become the host.
// NAME: Netlib::DyconetConnection::HandleTransferAuthorityResponse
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

extern LogObj* g_migLogA;   // 0x153d634
extern LogObj* g_migLogB;   // 0x153d620
extern LogObj* g_migLogC;   // 0x153d610
extern LogObj* g_migLogD;   // 0x153d600
extern const char* g_authResultNames[];   // 0x10f58a0

struct AuthMsg { char pad_0[0x10]; int result; };

struct NetMig {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xf60 - 0x6fc];
    int state;                                   // +0xf60
    void SetState(const int& s);                 // 0x6423c0
    void StepStopWait();                         // 0x64d490
    void HandleAuthorityMsg(AuthMsg* msg);
};

// FUNCTION: 0064d7b0
void NetMig::HandleAuthorityMsg(AuthMsg* msg)
{
    int st = state;
    if (st != 0 && st != 1) {
        if (st == 4) {
            int r = msg->result;
            if (r == 0) {
                LogObj* p = g_migLogA;
                if (p == 0) {
                    GetCS()->Enter();
                    p = g_migLogA;
                    if (p == 0) {
                        static LogObj s(1, "migration");
                        p = &s;
                        g_migLogA = p;
                    }
                    GetCS()->Leave();
                }
                if (p->level >= p->cfg->level) {
                    Log_FormatMessage(p, "%s: received a transfer authority success reply, waiting for authority change message", name);
                }
                SetState(5);
                return;
            }
            LogObj* p = g_migLogB;
            if (p == 0) {
                GetCS()->Enter();
                p = g_migLogB;
                if (p == 0) {
                    static LogObj s(2, "migration");
                    p = &s;
                    g_migLogB = p;
                }
                GetCS()->Leave();
            }
            if (p->level >= p->cfg->level) {
                Log_FormatMessage(p, "%s: received a transfer authority reply of %s, stopping migration", name, g_authResultNames[r]);
            }
        } else {
            LogObj* p = g_migLogC;
            if (p == 0) {
                GetCS()->Enter();
                p = g_migLogC;
                if (p == 0) {
                    static LogObj s(2, "migration");
                    p = &s;
                    g_migLogC = p;
                }
                GetCS()->Leave();
            }
            if (p->level >= p->cfg->level) {
                Log_FormatMessage(p, "%s: received a transfer authority response message but we are not currently waiting for an acknowledgement (current state %d)", name, state);
            }
        }
        StepStopWait();
        return;
    }
    LogObj* p = g_migLogD;
    if (p == 0) {
        GetCS()->Enter();
        p = g_migLogD;
        if (p == 0) {
            static LogObj s(2, "migration");
            p = &s;
            g_migLogD = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: received a transfer authority response message but we are not in the process of migration", name);
    }
}
