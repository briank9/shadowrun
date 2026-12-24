// STATUS: MATCH
// DOES: [Network] Brings the clock of this machine closer to that of the host, slowly or at once when it is far off.
// NAME: Netlib::DyconetConnection::AdjustClock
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
struct Time { unsigned ms; unsigned hi; };
void __cdecl w_timeGetTime(Time* out);           // 0x6325a0

extern LogObj* g_skewLogA;                       // 0x153cfd8
extern LogObj* g_skewLogB;                       // 0x153cfc4
extern LogObj* g_skewLogC;                       // 0x153cfb4

#define LAZY_LOG(p, g, a) \
    LogObj* p = g; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(a, "dyconet:skew"); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

struct Stats { bool NonEmpty(); int Average(); };  // 0x669f60 / 0x669f70

struct Conn {
    char pad_0[0x71c];
    int skew;                                    // +0x71c
    float gain;                                  // +0x720
    int f724;                                    // +0x724
    Stats skewStats;                             // +0x728
    char pad_729[0x8f8 - 0x729];
    int f8f8;                                    // +0x8f8
    int pad_8fc;
    Stats otherStats;                            // +0x900
    int TargetSkew() { return skewStats.NonEmpty() ? skewStats.Average() : skew; }
    int Other() { return otherStats.NonEmpty() ? otherStats.Average() : f8f8; }
    void SkewAdjust(int elapsed);
};

// FUNCTION: 00640cb0
void Conn::SkewAdjust(int elapsed)
{
    int target = TargetSkew();
    int diff = target - skew;
    if (diff != 0) {
        int ad = diff;
        if (ad < 0) ad = -ad;
        if (ad > 500) {
            LAZY_LOG(p, g_skewLogA, 1)
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "immediate skew adjust: elapsedTime:%d:targetSkew:%d:skew%d", elapsed, target, skew);
            skew = target;
        } else {
            float d = (float)diff;
            float f = gain * d;
            if (f < -(double)0.1f)
                f = -0.1f;
            else if (f > (double)0.1f)
                f = 0.1f;
            int corr = (int)(float)((float)elapsed * f / 1000.0);
            if (corr == 0) {
                if (d < 0.0f)
                    corr = -1;
                else
                    corr = 1;
            }
            LAZY_LOG(p, g_skewLogB, 1)
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "skew adjust: elapsedTime:%d:targetSkew:%d:skew%d:correction:%d", elapsed, target, skew, corr);
            skew += corr;
        }
    }
    LAZY_LOG(p, g_skewLogC, 0)
    if (p->level >= p->cfg->level) {
        int a = f724;
        int t = TargetSkew();
        int s = skew;
        int c = f8f8;
        int o = Other();
        Time now;
        w_timeGetTime(&now);
        Log_FormatMessage(p, "skew data:%d:%d:%d:%d:%d:%d", now.ms, o, c, s, t, a);
    }
}
