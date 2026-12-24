// STATUS: MATCH
// DOES: [Network] Asks the host for a change of the shared network data; the host itself carries it out at once.
// NAME: Netlib::DyconetConnection::SubmitTransaction
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
    bool Enabled() const { return level >= cfg->level; }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_hiveLogA;                       // 0x153d75c
extern LogObj* g_hiveLogB;                       // 0x153d748
extern LogObj* g_hiveLogC;                       // 0x153d738

#define STATUS_LOG(p, g, lvl)                         \
    LogObj* p = g;                                    \
    if (p == 0) {                                     \
        GetCS()->Enter();                             \
        p = g;                                        \
        if (p == 0) {                                 \
            static LogObj s(lvl, "dyconet:hive");     \
            p = &s;                                   \
            g = p;                                    \
        }                                             \
        GetCS()->Leave();                             \
    }

extern int g_msgId;                              // 0x153cedc

namespace Netlib {
struct Pipe;
struct TxnInfo { char pad[8]; int id; };
struct Txn {
    virtual ~Txn();
    int pad4;
    TxnInfo* info;                               // +8
    int Id() const { return info->id; }
};
struct MsgData {
    int id;
    Pipe* pipe;
    int f;
    MsgData(Pipe* p) : id(g_msgId), pipe(p), f(0) {}
};
struct DyconetHiveTransactionRequestMessage : MsgData {
    Txn* txn;
    DyconetHiveTransactionRequestMessage(Pipe* p, Txn* t) : MsgData(p), txn(t) {}
    virtual ~DyconetHiveTransactionRequestMessage() { if (txn) delete txn; }
};
struct Timer { double Elapsed(); };              // 0x669d80
struct Pipe {
    char pad[0x48];
    Timer timer;                                 // +0x48
    bool IsBroken();                             // 0x66ae70
    void Send(DyconetHiveTransactionRequestMessage* m);   // 0x66a800
};
struct Client { char pad[0xb08]; Pipe* pipe; };  // +0xb08

extern const double g_hiveTimeout;               // 0xf0b010

struct Server {
    char pad[0xaf8];
    bool local;                                  // +0xaf8
    char pad_af9[0xca8 - 0xaf9];
    Client* hive;                                // +0xca8
    char pad_cac[0xf60 - 0xcac];
    int state;                                   // +0xf60
    void HandleLocal(Txn* t);                    // 0x64b460
    void SendHiveTransaction(Txn* t);
};

// FUNCTION: 0064edf0
void Server::SendHiveTransaction(Txn* t)
{
    if (state == 0 || state == 1 || state == 2) {
        if (local) {
            HandleLocal(t);
            return;
        }
        Pipe* pipe = hive->pipe;
        if (!pipe->IsBroken()) {
            if (pipe->timer.Elapsed() >= g_hiveTimeout) {
                DyconetHiveTransactionRequestMessage m(pipe, t);
                pipe->Send(&m);
                STATUS_LOG(p, g_hiveLogA, 1)
                int lv = p->cfg->level;
                if (p->level >= lv)
                    Log_FormatMessage(p, "sent '%s' transaction request to server", t->Id());
            } else {
                STATUS_LOG(p, g_hiveLogB, 2)
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "unable to send '%s' transaction request to server: capacity is less then half", t->Id());
            }
        } else {
            STATUS_LOG(p, g_hiveLogC, 2)
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "unable to send '%s' transaction request to server: pipe is stopped", t->Id());
        }
    }
}
}
