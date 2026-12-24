// STATUS: MATCH
// DOES: [Network] Takes over speed and delay of the connection to a found match.
// NAME: Netlib::LiveAdvertisedGame::OnQosResult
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

extern LogObj* g_qosLog;                         // 0x153dac8

__forceinline LogObj* QosLog(LogObj*& p)
{
    if (p == 0) {
        GetCS()->Enter();
        p = g_qosLog;
        if (p == 0) {
            static LogObj s(1, "network:qos");
            p = &s;
            g_qosLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct QosResult {
    int pad_0;
    unsigned short count;                        // +4
    char pad_6[8];
    unsigned short rtt;                          // +0xe
    int up;                                      // +0x10
    int down;                                    // +0x14
};

struct LiveAdvertisedGame {
    virtual void vf00();
    char pad_4[0xdb - 4];
    bool contacted;                              // +0xdb
    int up;                                      // +0xdc
    int down;                                    // +0xe0
    int rtt;                                     // +0xe4
    char pad_e8[0x20c - 0xe8];
    wchar_t name[16];                            // +0x20c
    void vf05(QosResult* r);
};

// FUNCTION: 00653520
void LiveAdvertisedGame::vf05(QosResult* r)
{
    if (r->count > 0) {
        LogObj* q = g_qosLog;
        rtt = r->rtt;
        up = r->up;
        down = r->down;
        LogObj* p = QosLog(q);
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "QOS result for game session %S: CONTACTED, avgUpStreamBPS: %d, avgDownStreamBPS: %d, medianRoundTripMS: %d",
                name, up, down, rtt);
        }
        contacted = true;
    }
}
