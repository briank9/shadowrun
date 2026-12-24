// STATUS: MATCH
// DOES: [Menus] Sets up the logo screen.
// NAME: CSRLogo::OnInit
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
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ObjZeroSetInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}

void NetLock_Enter();
void NetLock_Leave();
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct CSRLogo;
struct SceneManager { void SetActiveView(CSRLogo*, int, int); };
struct Region { int kind; char rest[0x10]; };
struct NetState { char pad[0x2d0]; unsigned state; };
struct Session { char pad[0x1d8]; bool started; };
struct Audio {
    void SetMasterSfxVol(float);
    void SetMasterMusicVol(float);
    void SetMasterAnnouncerVol(float);
    void SetMasterSaVolume(float);
    void SetMasterCombatVol(float);
};
extern CSRLogo* g_logo;
extern SceneManager* g_menu;
extern Region g_regions[];
extern unsigned char g_region;
extern NetState* g_netState;
extern Audio* g_audio;
extern Session* g_session;
extern int g_error;
void __stdcall Xui_GetValueByName(int, const wchar_t*, int*);
void Err_Report(int, int);

struct CXUIBaseScene {
    virtual void vf02(int, int);
    int xuiScene;
    char pad[0x54 - 8];
    void Resolve(const wchar_t*, int*);
};
struct CSRLogo : CXUIBaseScene {
    int pressStart, pressStartPC, pressStartPCPanorama;
    int copyrightImage, copyrightText;
    int copyrightStart, copyrightEnd, logoStart, logoEnd;
    void Startup_AdvanceFlagStage();
    virtual void vf02(int, int);
};

// FUNCTION: 00428920
void CSRLogo::vf02(int a, int b) {
    g_logo = this;
    g_menu->SetActiveView(this, 1, 0);
    Resolve(L"txt_PressStart", &pressStart);
    Resolve(L"txt_PressStartPC", &pressStartPC);
    Resolve(L"txt_PressStartPCpanorama", &pressStartPCPanorama);
    Resolve(L"CopyrightImage", &copyrightImage);
    Resolve(L"Copyright", &copyrightText);
    Xui_GetValueByName(xuiScene, L"Copyright", &copyrightStart);
    Xui_GetValueByName(xuiScene, L"CopyrightEnd", &copyrightEnd);
    Xui_GetValueByName(xuiScene, L"Logo", &logoStart);
    Xui_GetValueByName(xuiScene, L"LogoEnd", &logoEnd);
    if (g_regions[g_region].kind != 9) {
        Wrap_ObjZeroSetInvoke(copyrightImage, 0);
        Wrap_ObjZeroSetInvoke(copyrightText, 1);
    }
    {
        NetLock lock;
        if (g_netState->state >= 4) {
            Audio* audio = g_audio;
            if (audio) {
                audio->SetMasterSfxVol(8.0f);
                audio->SetMasterMusicVol(8.0f);
                audio->SetMasterAnnouncerVol(8.0f);
                audio->SetMasterSaVolume(8.0f);
                audio->SetMasterCombatVol(8.0f);
            }
        }
    }
    Wrap_ObjZeroSetInvoke(pressStart, 0);
    Wrap_ObjZeroSetInvoke(pressStartPC, 0);
    Wrap_ObjZeroSetInvoke(pressStartPCPanorama, 1);
    if (!g_session->started) Startup_AdvanceFlagStage();
    {
        NetLock lock;
        int code;
        switch (g_error) {
        case 2: code = 0x2c; break;
        case 3: code = 0x33; break;
        case 4: code = 0x32; break;
        default: goto done;
        }
        Err_Report(xuiScene, code);
    }
done:
    CXUIBaseScene::vf02(a, b);
}
