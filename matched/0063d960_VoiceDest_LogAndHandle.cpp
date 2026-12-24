// STATUS: MATCH
// DOES: [Network] Takes over from the host to which players this machine sends voice chat.
// NAME: Netlib::DyconetConnection::HandleSetVoiceDestinations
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

extern LogObj* g_statusLogA;                     // 0x153cfa4
extern LogObj* g_statusLogB;                     // 0x153cf90

struct Table { void Init8Links(void* p); };      // 0x659c90

struct VoiceMsg { char pad_0[0x10]; char links[1]; };

struct VoiceDest {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xaf8 - 0x6fc];
    bool rejecting;                             // +0xaf8
    char pad_af9[0xe00 - 0xaf9];
    Table* table;                                // +0xe00
    void LogAndHandle(VoiceMsg* msg);
};

// FUNCTION: 0063d960
void VoiceDest::LogAndHandle(VoiceMsg* msg)
{
    bool r = *(volatile bool*)&rejecting;
    if (!r) {
        LogObj* p = g_statusLogA;
        if (p == 0) {
            GetCS()->Enter();
            p = g_statusLogA;
            if (p == 0) {
                static LogObj s(1, "dyconet:status");
                p = &s;
                g_statusLogA = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%s: received voice destinations message", name);
        }
        table->Init8Links(msg->links);
        return;
    }
    LogObj* p = g_statusLogB;
    if (p == 0) {
        GetCS()->Enter();
        p = g_statusLogB;
        if (p == 0) {
            static LogObj s(1, "dyconet:status");
            p = &s;
            g_statusLogB = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: authority rejecting voice destinations message", name);
    }
}
