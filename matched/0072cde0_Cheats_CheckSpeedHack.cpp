// STATUS: 36.9% (check.py; real diff is one register: g_193f65c temp in edx instead of eax -> vcall regs swapped and +1 byte shift, rest identical)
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

struct Svc { void** vt; };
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

// FUNCTION: 0072cde0
void Cheats_CheckSpeedHack()
{
    LockGuard lock;
    float dt = (float)g_126deec->dt;
    if (g_193e588 == 7 && !g_1279074->multi) {
        GameState* gs = g_193f65c->gs;
        if (g_127905c && ((IsRunningFn)g_127905c->vt[0x6a])(g_127905c)) {
            g_speedScale = 1.0;
            float qpc = (float)gs->qpc;
            float tgt = (float)gs->tgt;
            if (1.0 / tgt >= 1.0999 || tgt >= 1.1299f || 1.0 / qpc >= 1.0999 || qpc >= 1.1299f) {
                double sc = tgt;
                g_speedBad += dt;
                g_speedScale = sc;
                if (g_speedScale < 0.5) g_speedScale = 0.5;
                else if (g_speedScale > 2.0) g_speedScale = 2.0;
            } else if (1.0 / tgt >= 1.04 || tgt >= 1.04f || 1.0 / qpc >= 1.04 || qpc >= 1.04f) {
                double sc = tgt;
                g_speedWarn += dt;
                g_speedScale = sc;
                if (g_speedScale < 0.5) g_speedScale = 0.5;
                else if (g_speedScale > 2.0) g_speedScale = 2.0;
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
