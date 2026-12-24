// STATUS: MATCH
// DOES: [Menus] Updates the race screen each frame and asks the server for the chosen race again after a short time.
// NAME: CRace::Update
void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560
void __cdecl Audio_RenderFrame();          // 0x631550? (0x631550 is lock; this is 0x631550 caller)
struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};
struct Moniker {
    void* vptr;
    char data[64];
    int pad_44;
    __int64 key;                   // +0x48
    Moniker(const Moniker* s);     // 0x429fd0
};
struct User { char pad_0[8]; Moniker m; };
extern User* g_users[4];           // 0x153cdc0
struct GameUser { char pad_0[0x1d4]; int f1d4; };
struct Session {
    char pad_0[0x68];
    int state;                     // +0x68
    bool HasUser(Moniker* m);      // 0x63d930
    GameUser* CastUser(Moniker* m);    // 0x680ca0
};
extern Session g_session;          // 0x193e520
struct Timer { double GetSeconds(); };   // 0x671f90
extern Timer* g_timer;             // 0x126dee8

unsigned __stdcall Input_ReadSlotValue(unsigned v);                 // 0xb809a0
void __stdcall Xui_GetPropertyDword(unsigned h, int* out);          // 0xb813a5
void __stdcall Xui_SetRangeChecked(void* h, int a, int b, int c);   // 0xb82f00
void __cdecl Wrap_CtorSize8(int a, int b);                          // 0x711d20
void __cdecl Audio_QueueEvent(int type, int a, int b);              // 0x73ee50
extern char* g_11e20f0;
extern char* g_11e20f4;
struct Cfg { char pad[0x68]; int f68; };
extern Cfg* g_11b63d8;
extern char g_109ac39;

struct CSRLogo {
    void ResetField38(int v);    // 0x427780
    void vf12();                 // 0x4279d0
    char pad_0[0x1c];
    void* txtHelp;               // +0x1c
    char pad_20[0xc];
    int player;                  // +0x2c
};
struct CRace : CSRLogo {
    char pad_30[0x6c - 0x30];
    unsigned f6c, f70, f74, f78;
    char pad_7c[0x88 - 0x7c];
    char f88;
    char f89;
    char pad_8a[2];
    int f8c;
    double f90;
    unsigned f98;
    void vf12();
};

// FUNCTION: 00432b20 ?vf12@CRace@@QAEXXZ
void CRace::vf12()
{
    unsigned v = Input_ReadSlotValue(0xff);
    if (v == f6c || v == f70 || v == f74 || v == f78)
        f98 = v;
    if (f89) {
        int p;
        Xui_GetPropertyDword(v, &p);
        if (p) {
            Xui_SetRangeChecked(txtHelp, p, p, p);
            f89 = 0;
        }
    }
    if (f88) {
        if (g_timer->GetSeconds() - f90 > 0.5) {
            LockGuard lock;
            int pl = player; User* u = g_users[pl ? pl : pl]; Moniker m(&u->m);
            if (g_session.state == 7) {
                if (!g_session.HasUser(&m))
                    return;
                if (g_session.CastUser(&m)->f1d4 == (int)0x80000000) {
                    Wrap_CtorSize8(f8c, player);
                    Audio_QueueEvent(0x17, 0, player);
                } else {
                    if (g_11e20f0) g_11e20f0[0x3510b] = 0;
                    if (g_11e20f4) g_11e20f4[0x3510b] = 0;
                    if (g_11b63d8->f68) g_109ac39 = 1;
                    ResetField38(0xff);
                }
            }
            f90 = g_timer->GetSeconds();
        }
    }
    CSRLogo::vf12();
}
