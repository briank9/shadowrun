// STATUS: MATCH (done: label inside first branch with goto done from remaining branches)
// DOES: [Menus] Writes the kind of error the player reports (lag, voice and so on) into the log and says thanks.
// NAME: CBugReport::OnPress
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data_0 {
    int f0;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ResetStoreKeyInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool IsOn();   // 0x43e760
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_ueLag;
extern LogChannel* g_ueVoice;
extern LogChannel* g_ueBuy;
extern LogChannel* g_ueTrans;
extern LogChannel* g_ueJoin;
extern LogChannel* g_ueFeedback;
extern LogChannel* g_ueOther;

struct Snd { virtual void s0(); virtual void s1(); virtual void Play(const char* n, int a, int b); };
Snd* GetSnd();                                   // 0x633280
int __stdcall XuiEnable(int h, int on);          // 0xb80f6b
int __stdcall XuiRegisterSlot(int v);            // 0xb809bb
struct Timer { double Seconds(); };              // 0x671f90
extern Timer* g_timer;
void Xui_PlaySoundAccept();                      // 0x4277d0

struct CSRLogo { int vf03(int a, int b, int* handled); };   // 0x4285b0
struct CBugReport : CSRLogo { int f0; char pad4[0x1c - 4]; int f1c; char pad20[0x54 - 0x20]; int f54, f58, f5c, f60, f64, f68, f6c, f70; char f74; char pad75[3]; double f78; int vf03(int a, int b, int* handled); };

// FUNCTION: 0043e8d0
int CBugReport::vf03(int a, int b, int* handled)
{
    GetSnd()->Play("user_error", 3, 2);
    int t = f54;
    if (a == t) {
        LogChannel* ch = g_ueLag;
        if (!ch) {
            LogLock();
            ch = g_ueLag;
            if (!ch) {
                static LogChannel s_ch(3, "user_error");
                ch = &s_ch;
                g_ueLag = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "USER REPORT ERROR: LAG");
        *handled = 1;
    done:
    XuiEnable(f54, 0);
    XuiEnable(f58, 0);
    XuiEnable(f5c, 0);
    XuiEnable(f60, 0);
    XuiEnable(f64, 0);
    XuiEnable(f68, 0);
    XuiEnable(f6c, 0);
    XuiRegisterSlot(0);
    f74 = 1;
    f78 = g_timer->Seconds();
    Xui_PlaySoundAccept();
    Wrap_ResetStoreKeyInvoke(f1c, 0);
    Wrap_ResetStoreKeyInvoke(f70, 1);
    return 0;
    }
    if (a == f58) {
        LogChannel* ch = g_ueVoice;
        if (!ch) {
            LogLock();
            ch = g_ueVoice;
            if (!ch) {
                static LogChannel s_ch(3, "user_error");
                ch = &s_ch;
                g_ueVoice = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "USER REPORT ERROR: VOICE");
        *handled = 1;
        goto done;
    } else if (a == f5c) {
        LogChannel* ch = g_ueBuy;
        if (!ch) {
            LogLock();
            ch = g_ueBuy;
            if (!ch) {
                static LogChannel s_ch(3, "user_error");
                ch = &s_ch;
                g_ueBuy = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "USER REPORT ERROR: BUY");
        *handled = 1;
        goto done;
    } else if (a == f60) {
        LogChannel* ch = g_ueTrans;
        if (!ch) {
            LogLock();
            ch = g_ueTrans;
            if (!ch) {
                static LogChannel s_ch(3, "user_error");
                ch = &s_ch;
                g_ueTrans = ch;
            }
            LogUnlock();
        }
        if (ch->IsOn())
            Log_FormatMessage(ch, "USER REPORT ERROR: TRANSITIONS");
        *handled = 1;
        goto done;
    } else if (a == f64) {
        LogChannel* ch = g_ueJoin;
        if (!ch) {
            LogLock();
            ch = g_ueJoin;
            if (!ch) {
                static LogChannel s_ch(3, "user_error");
                ch = &s_ch;
                g_ueJoin = ch;
            }
            LogUnlock();
        }
        if (ch->IsOn())
            Log_FormatMessage(ch, "USER REPORT ERROR: JOIN");
        *handled = 1;
        goto done;
    } else if (a == f68) {
        LogChannel* ch = g_ueFeedback;
        if (!ch) {
            LogLock();
            ch = g_ueFeedback;
            if (!ch) {
                static LogChannel s_ch(3, "user_error");
                ch = &s_ch;
                g_ueFeedback = ch;
            }
            LogUnlock();
        }
        if (ch->IsOn())
            Log_FormatMessage(ch, "USER REPORT ERROR: FEEDBACK");
        *handled = 1;
        goto done;
    } else if (a == f6c) {
        LogChannel* ch = g_ueOther;
        if (!ch) {
            LogLock();
            ch = g_ueOther;
            if (!ch) {
                static LogChannel s_ch(3, "user_error");
                ch = &s_ch;
                g_ueOther = ch;
            }
            LogUnlock();
        }
        if (ch->IsOn())
            Log_FormatMessage(ch, "USER REPORT ERROR: OTHER");
        *handled = 1;
        goto done;
    } else if (*handled == 0) {
        return CSRLogo::vf03(a, b, handled);
    }
    goto done;
}
