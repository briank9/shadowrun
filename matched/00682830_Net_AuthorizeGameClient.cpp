// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GR
// DOES: [Network] The host decides whether a change about a machine in the match (marks, state or phase) is allowed.
// NAME: PCNetwork::GameConnection::AuthorizeClientTransaction
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
    bool EnabledOOL();                      // 0x43e760
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900

extern LogChannel* g_ch0;
extern LogChannel* g_ch1;
extern LogChannel* g_ch2;
extern LogChannel* g_ch3;
extern LogChannel* g_ch4;
extern LogChannel* g_ch5;

#define LOG_ERR_INL(gptr, msg) do { \
    LogChannel* ch = gptr; \
    if (!ch) { \
        LogLock(); \
        ch = gptr; \
        if (!ch) { \
            static LogChannel s_ch(1, "game-client"); \
            ch = &s_ch; \
            gptr = ch; \
        } \
        LogUnlock(); \
    } \
    if (ch->Enabled()) \
        Log_FormatMessage(ch, msg); \
} while (0)

#define LOG_ERR_OOL(gptr, msg) do { \
    LogChannel* ch = gptr; \
    if (!ch) { \
        LogLock(); \
        ch = gptr; \
        if (!ch) { \
            static LogChannel s_ch(1, "game-client"); \
            ch = &s_ch; \
            gptr = ch; \
        } \
        LogUnlock(); \
    } \
    if (ch->EnabledOOL()) \
        Log_FormatMessage(ch, msg); \
} while (0)

struct Id {
    bool IsChanged(const void* other); // 0x6599b0
};

struct DyconetClient {
    virtual ~DyconetClient();
};

struct GameClient : DyconetClient {
    char pad_4[0xe4 - 4];
    Id id_e4;
    char pad_e5[0xb28 - 0xe5];
    unsigned int flags_b28;
    int appState_b2c;
    int gamePhase_b30;
};

struct Transaction {
    char pad_0[0x18];
    char requester_18[0xb8];
    int op_d0;
    char clientId_d4[0x48];
    unsigned int flags_11c;
    unsigned int mask_120;
    int appState_124;
    int gamePhase_128;
};

struct GameSession {
    char pad_0[0xafc];
    Id authority_afc;
    bool HasClient(const void* id);        // 0x641a60
    DyconetClient* GetClient(const void* id); // 0x641a70
    bool AuthorizeGameClient(Transaction* tx);
};

// FUNCTION: 00682830
bool GameSession::AuthorizeGameClient(Transaction* tx) {
    bool result = false;
    if (!HasClient(tx->clientId_d4)) {
        LOG_ERR_INL(g_ch0, "unable to authorize game client transaction, game client is not available");
    } else {
        GameClient* gc = dynamic_cast<GameClient*>(GetClient(tx->clientId_d4));
        if (authority_afc.IsChanged(tx->requester_18) && gc->id_e4.IsChanged(tx->requester_18)) {
            LOG_ERR_INL(g_ch1, "unable to authorize game client transaction, requester is not the authority or the corresponding client");
        } else {
            int op = tx->op_d0;
            if (op == 0) {
                unsigned int mask = tx->mask_120;
                unsigned int flags = tx->flags_11c;
                unsigned int diff = (gc->flags_b28 ^ flags) & mask;
                if (diff == 0) {
                    LOG_ERR_OOL(g_ch2, "unable to authorize game client set flags transaction, no changes detected");
                } else {
                    result = true;
                }
            } else if (op == 1) {
                if (tx->appState_124 == gc->appState_b2c) {
                    LOG_ERR_OOL(g_ch3, "unable to authorize game client sr application state transaction, no change detected");
                } else {
                    result = true;
                }
            } else if (op == 2) {
                if (tx->gamePhase_128 == gc->gamePhase_b30) {
                    LOG_ERR_OOL(g_ch4, "unable to authorize game client game phase state transaction, no change detected");
                } else {
                    result = true;
                }
            } else {
                LOG_ERR_OOL(g_ch5, "unable to authorize game client set flags transaction, unknown change request");
            }
        }
    }
    return result;
}
