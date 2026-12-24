// STATUS: MATCH
// DOES: [Network] Runs when an attempt to join a party is over, and notes whether it worked or the party was full.
// NAME: PCNetwork::PartyConnection::OnJoinFinished
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900

#define LOG_PARTY(message) do {                           \
    static LogChannel* s_channel;                         \
    LogChannel* ch = s_channel;                           \
    if (!ch) {                                            \
        LogLock();                                        \
        ch = s_channel;                                   \
        if (!ch) {                                        \
            static LogChannel channel(1, "party");        \
            ch = &channel;                                \
            s_channel = ch;                               \
        }                                                 \
        LogUnlock();                                      \
    }                                                     \
    if (ch->Enabled()) Log_FormatMessage(ch, message);      \
} while (0)

namespace PCNetwork {
struct NetworkAddress { char data[0x44]; };
struct JoinResult;
JoinResult* CreateJoinResult(NetworkAddress*, int);

struct PartyConnection {
    char pad[0x68];
    int phase;
    char pad6c[0x80 - 0x6c];
    int status;
    char pad84[0xdb8 - 0x84];
    NetworkAddress address;
    char paddfc[0x12c0 - 0xdfc];
    int state;
    void Notify(JoinResult*);
    void vf04();
};

// FUNCTION: 00693950
void PartyConnection::vf04() {
    if (status == 7) {
        state = 2;
        LOG_PARTY("Failed to join party due to party full");
        if (phase == 7)
            Notify(CreateJoinResult(&address, 2));
    } else if (status != 6) {
        state = 3;
        LOG_PARTY("Failed to join party");
        if (phase == 7)
            Notify(CreateJoinResult(&address, 3));
    } else {
        LOG_PARTY("join party succeeded");
        if (phase == 7)
            Notify(CreateJoinResult(&address, 1));
    }
}
}
