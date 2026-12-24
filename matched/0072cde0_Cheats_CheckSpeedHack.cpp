// STATUS: MATCH
// DOES: [Network] Checks whether the clock of this machine runs faster or slower than that of the server; it corrects the speed, writes it to the log and can end the connection of cheaters.
// FILLER: no-code knob: J_() (x ? x : x) on the game client pointer, for register choice.
void __cdecl Net_LockEnter();               // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogChannel {
    void* cfg;
    int level;
    int f8;
    LogChannel(int lvl, const char* name);   // 0x473140
    bool Enabled();                          // 0x43e760
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_cheatCh;     // 0x19430a0
extern LogChannel* g_cheatDcCh;   // 0x194308c

struct Cfg { char pad_0[0x10d]; bool multi; };
extern Cfg* g_1279074;
extern int g_193e588;

struct GameState { char pad_0[0x8b8]; double qpc; double tgt; };
struct GameClient { char pad_0[0x44]; GameState* gs; };
extern GameClient* g_193f65c;

struct Svc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual bool IsRunning(); };
typedef bool (__thiscall *IsRunningFn)(Svc* self);   // vtable +0x1a8
extern Svc* g_127905c;

struct Timer { char pad_0[0x40]; double dt; };
extern Timer* g_126deec;
struct PerfTimer { double Seconds(); };   // 0x671f90
extern PerfTimer* g_126dee8;

extern double g_speedScale;     // 0x10f1000
extern float g_speedBad;        // 0x1943008
extern float g_speedWarn;       // 0x194300c
extern double g_lastLog;        // 0x19430a8
extern bool g_speedDisconnect;  // 0x1942e60

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 0072cde0
void Cheats_CheckSpeedHack()
{
    LockGuard lock;
    float dt = (float)g_126deec->dt;
    if (g_193e588 == 7 && !g_1279074->multi) {
        GameState* gs = J_(g_193f65c)->gs; // FILLER: see the header
        if (g_127905c && g_127905c->IsRunning()) {
            g_speedScale = 1.0;
            float qpc = (float)gs->qpc;
            float tgt = (float)gs->tgt;
            if (1.0 / tgt >= 1.0999f || tgt >= 1.1299f || 1.0 / qpc >= 1.0999f || qpc >= 1.1299f) {
                double sc = tgt;
                g_speedBad += dt;
                g_speedScale = sc;
                if (g_speedScale < 0.5) g_speedScale = 0.5;
                else if (g_speedScale > 1.5) g_speedScale = 1.5;
            } else if (1.0 / tgt >= 1.04f || tgt >= 1.04f || 1.0 / qpc >= 1.04f || qpc >= 1.04f) {
                double sc = tgt;
                g_speedWarn += dt;
                g_speedScale = sc;
                if (g_speedScale < 0.5) g_speedScale = 0.5;
                else if (g_speedScale > 1.5) g_speedScale = 1.5;
                double now = g_126dee8->Seconds();
                if (now - g_lastLog > 1.0) {
                    g_lastLog = now;
                    LogChannel* ch = g_cheatCh;
                    if (!ch) {
                        LogLock();
                        ch = g_cheatCh;
                        if (!ch) {
                            static LogChannel s_ch(0, "cheats");
                            ch = &s_ch;
                            g_cheatCh = ch;
                        }
                        LogUnlock();
                    }
                    if (ch->Enabled())
                        Log_FormatMessage(ch, "speed cheating: TGT %f QPC %f", (double)tgt, (double)qpc);
                }
            }
            if (g_speedBad > 20.0f) {
                LogChannel* ch = g_cheatDcCh;
                if (!ch) {
                    LogLock();
                    ch = g_cheatDcCh;
                    if (!ch) {
                        static LogChannel s_dc(3, "cheats");
                        ch = &s_dc;
                        g_cheatDcCh = ch;
                    }
                    LogUnlock();
                }
                if (ch->Enabled())
                    Log_FormatMessage(ch, "SpeedDisconnect");
                g_speedDisconnect = true;
            }
        }
    } else {
        g_speedScale = 1.0;
    }
}
