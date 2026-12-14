// STATUS: 73.1% (check.py compares only the 819 bytes in the table; real size 1120, full 1120 bytes verified byte-exact)
// Net_UpdateBandwidthEstimate: __thiscall on the Net object; four lazily-created bandwidth-test log objects (one guard word).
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

extern LogObj* g_bwLog1;                         // 0x153d858
extern LogObj* g_bwLog2;                         // 0x153d844
extern LogObj* g_bwLog3;                         // 0x153d834
extern LogObj* g_bwLog4;                         // 0x153d824

struct Pair { int a; int b; };
struct Arr { Pair* GetBestEntryOrDefault(Pair* out); };   // 0x65f090
extern Arr g_bwArr;                              // 0x153df28
extern int g_bwArrVal;                           // 0x153df28
struct BandwidthStats {
    void LogTestResults(unsigned good, int bad); // 0x65f320
    int GetDefaultOrNodeValue();                 // 0x65ee60
};
extern BandwidthStats g_bwStats;                 // 0x153df20

struct Peer { char pad_0[0x98]; int addr; char pad_9c[0x1e8 - 0x9c]; int a; int b; int c; int d; };
struct Msg;
Msg* __cdecl Net_CreateNetworkAddress(int* x, int p, const Pair* q, int r);   // 0x646a00

struct Net {
    char pad_0[0x68];
    int state;                                   // +0x68
    char pad_6c[0xe00 - 0x6c];
    Peer* peer;                                  // +0xe00
    char pad_e04[0xe80 - 0xe04];
    int mode;                                    // +0xe80
    char pad_e84[0xe98 - 0xe84];
    unsigned target;                             // +0xe98
    char pad_e9c[0xea4 - 0xe9c];
    unsigned ea4;                                // +0xea4
    unsigned ea8;                                // +0xea8
    char pad_eac[0xef0 - 0xeac];
    bool active;                                 // +0xef0
    bool done;                                   // +0xef1
    char pad_ef2[0xf00 - 0xef2];
    unsigned good;                               // +0xf00
    unsigned bad;                                // +0xf04
    unsigned step;                               // +0xf08
    unsigned ComputeTimeout();                   // 0x64f590
    void SetTargetBandwidth(unsigned t);         // 0x64c9a0
    void Send(Msg* m);                           // 0x64edf0
    void UpdateBandwidthEstimate();
};

// FUNCTION: 0064fd30
void Net::UpdateBandwidthEstimate()
{
    Pair pr;
    bool a = active;
    if (a && !done) {
        unsigned g = ea8;
        if (g != 0 && g > good) {
            LogObj* p = g_bwLog1;
            good = g;
            if (p == 0) {
                GetCS()->Enter();
                p = g_bwLog1;
                if (p == 0) {
                    static LogObj s1(1, "dyconet:bandwidth-test");
                    p = &s1;
                    g_bwLog1 = p;
                }
                GetCS()->Leave();
            }
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "bandwidth test new known good %d kbps", good / 1000);
        }
        unsigned b = ea4;
        if (b != 0 && (bad == 0 || b < bad)) {
            LogObj* p = g_bwLog2;
            bad = b;
            if (p == 0) {
                GetCS()->Enter();
                p = g_bwLog2;
                if (p == 0) {
                    static LogObj s2(1, "dyconet:bandwidth-test");
                    p = &s2;
                    g_bwLog2 = p;
                }
                GetCS()->Leave();
            }
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "bandwidth test new known bad %d kbps", bad / 1000);
        }
        unsigned kb = bad;
        if (kb != 0) {
            unsigned kg = good;
            if (kg != 0) {
                if (kb > (unsigned)((float)kg * 0.9)) {
                    if (kg > kb)
                        good = kb;
                    if (mode == 2) {
                        g_bwStats.LogTestResults(good, kb);
                        done = true;
                    }
                } else {
                    LogObj* p = g_bwLog3;
                    good = 0;
                    bad = 0;
                    ea4 = 0;
                    ea8 = 0;
                    if (p == 0) {
                        GetCS()->Enter();
                        p = g_bwLog3;
                        if (p == 0) {
                            static LogObj s3(1, "dyconet:bandwidth-test");
                            p = &s3;
                            g_bwLog3 = p;
                        }
                        GetCS()->Leave();
                    }
                    int lv = p->cfg->level;
                    if (p->level >= lv)
                        Log_FormatMessage(p, "known good (%d) is too far above known bad (%d), setting known good and bad back to zero", good, bad);
                }
            }
        }
        if (!done) {
            unsigned t = ComputeTimeout();
            if (target > t) {
                LogObj* p = g_bwLog4;
                if (p == 0) {
                    GetCS()->Enter();
                    p = g_bwLog4;
                    if (p == 0) {
                        static LogObj s4(1, "dyconet:bandwidth-test");
                        p = &s4;
                        g_bwLog4 = p;
                    }
                    GetCS()->Leave();
                }
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "cancelling bandwidth test, not enough communication partners");
                done = true;
            }
            if (!done && mode == 3) {
                if (target == t) {
                    g_bwStats.LogTestResults(ea8, 0);
                    done = true;
                } else {
                    unsigned v = step + target;
                    if (v > t)
                        v = t;
                    SetTargetBandwidth(v);
                }
            }
        }
    }
    if (state == 7) {
        Peer* x = peer;
        g_bwArr.GetBestEntryOrDefault(&pr);
        int c = g_bwArrVal;
        int d = g_bwStats.GetDefaultOrNodeValue();
        if (x->a != pr.a || x->b != pr.b || x->c != c || x->d != d)
            Send(Net_CreateNetworkAddress(&x->addr, c, &pr, d));
    }
}
