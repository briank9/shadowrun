// STATUS: 99.8% second read of g_session->fc must be a non-CSE dword cmp; plain dword reads get CSE'd (and shift regs), so a byte compare stands in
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
struct Data {
    int f0;
    char f4;
    char pad0;
    char pad1;
    char pad2;
    int f8;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, char a0) {
    Rec_Init(self, 0x7e5);
    SetPtr(self, p, 0xc);
    p->f4 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
// 0x427470 (v in al)
static __declspec(noinline) int Wrap_QueryMaskedByStatus(int h, char v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m) < 0 ? 0 : d.f0;
}

void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct Menu { char pad[0xb4]; char fb4; void Menu_SetCurrentItem(int item); };
extern Menu* g_menu;                                  // 0x11b63d8
struct AudioSys { bool AudioRenderAndRelease(); };
extern AudioSys g_audioSys;                           // 0x1940160
void Wrap_IfAudioEnabled(const wchar_t* name);        // 0x711bb0
void Shell_BeginScreenTransition(int a, int b, int c); // 0x421910
void Err_Report(int a, int code);                     // 0x73f630
void __stdcall Ordinal_5215(int);                     // 0xbbb308
extern bool g_netReady;                               // 0x11b6409
struct NetState { char pad[0x1c]; unsigned f1c; };
extern NetState* g_netState;                          // 0x1279fd8
struct Session { char pad[0xc]; unsigned fc;
    bool Valid() const { if (fc < 3) return true; return false; }
    bool Is(unsigned m) const { return fc == m ? true : false; } };
extern Session* g_session;                            // 0x153cb1c

struct CSRLogo {
    void* vt;
    int f4;
    int pcGuideButton;      // +0x08
    int xboxBackButton;     // +0x0c
    int xboxSelectButton;   // +0x10
    int xboxPartyButton;    // +0x14
    char pad_18[0x2c - 0x18];
    int f2c;
    int f30;
    int f34;
    int f38;
    char pad_3c[0x4c - 0x3c];
    int f4c;
    int vf03(int hObj, int* a2, int* pHandled);
};

// FUNCTION: 004285b0
int CSRLogo::vf03(int hObj, int* a2, int* pHandled) {
    int back = xboxBackButton;
    if (hObj == back) {
        g_menu->fb4 = 1;
        if (f38 != 0) {
            g_menu->Menu_SetCurrentItem(f38);
            f38 = 0;
        }
        *pHandled = 1;
    } else if (hObj == xboxPartyButton) {
        if (g_audioSys.AudioRenderAndRelease()) {
            Wrap_IfAudioEnabled(L"XuiSoundAccept");
            Shell_BeginScreenTransition(f2c, f30, 1);
        } else {
            if (!g_netReady) Err_Report(0, 0x3b);
            else if (g_netState->f1c >= 4) Err_Report(0, 0x3f);
            else {
                NetLock lock;
                if (g_session->fc < 3 && *(char*)&g_session->fc == 2 /* original: cmp dword [eax+0xc],2 */) Err_Report(0, 0xe);
            }
            Wrap_IfAudioEnabled(L"XuiSoundBack");
        }
        *pHandled = 1;
    } else if (hObj == pcGuideButton) {
        Ordinal_5215(0);
        *pHandled = 1;
    } else if (hObj == xboxSelectButton && f4c != 0) Wrap_QueryMaskedByStatus(f4c, -1);
    return 0;
}
