// STATUS: 95.2% param load scheduled after the g_netStatusLog load/test (original loads the param first)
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

extern LogObj* g_netStatusLog;                   // 0x15408dc

struct QosAddr { short w[5]; };

#pragma pack(push,1)
struct Network {
    bool listening;                              // +0
    QosAddr addr;                                // +1
    char pad_b[0x8c - 0xb];
    int field_8c;                                // +0x8c
    void SetQosListen(int);                      // 0x668800
    void StartQosListener(const QosAddr* a);
    void Set(const QosAddr& a) { listening = true; addr = a; field_8c = 0; }
};
#pragma pack(pop)

// FUNCTION: 00668dd0
void Network::StartQosListener(const QosAddr* a)
{
    LogObj* p = g_netStatusLog;
    Set(*a);
    if (p == 0) {
        GetCS()->Enter();
        p = g_netStatusLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_netStatusLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "qos listener started");
    }
    SetQosListen(1);
}
