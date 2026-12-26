// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the advanced controller settings screen and saves the changes in the profile.
// NAME: CSettings_Control_Xbox_Advanced::OnPress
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
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Query_GetValueWithOptOut_00450ec0(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Gm { char pad[0x20]; unsigned f20; };
extern Gm* g_game;
void Ui_Report(int code, void* data, int size, unsigned player);
struct ControllerProfile {
    char other[0xe4];
    int buttonLayout[4];
    int stickLayout[4];
    char reserved[8];
    bool primary[4], secondary[4];

    ControllerProfile();
    ~ControllerProfile();
};
void LoadDefaults(ControllerProfile&);

struct Base {
    void BackSound();
    void AcceptSound();
    int OnPress(int id, void* eventData, int* handled);
};

struct CSettings_Control_Xbox_Advanced : Base {
    char pad00[0xc];
    int back;
    char pad10[8];
    int reset;
    char pad1c[10];
    bool dirty;
    char pad27[5];
    unsigned player;
    char pad30[0x24];
    int firstButton, secondButton, secondChoice, firstChoice;
    char pad64[8];
    ControllerProfile settings;
    bool openFirst, openSecond;

    int vf03(int id, void* eventData, int* handled);
};

// FUNCTION: 004516b0
int CSettings_Control_Xbox_Advanced::vf03(int id, void* eventData, int* handled) {
    if (id == back) BackSound();
    else AcceptSound();

    int backID = back;
    if ((id == backID || id == firstButton || id == secondButton) && g_game->f20 < 4) {
        switch (Query_GetValueWithOptOut_00450ec0(firstChoice, 0)) {
        case 0: { unsigned pl = player; settings.primary[pl] = true; } break;
        case 1: { unsigned pl = player; settings.primary[pl] = false; } break;
        }
        switch (Query_GetValueWithOptOut_00450ec0(secondChoice, 0)) {
        case 0: { unsigned pl = player; settings.secondary[pl] = true; } break;
        case 1: { unsigned pl = player; settings.secondary[pl] = false; } break;
        }
        { unsigned pl = g_game->f20; Ui_Report(0xd, &settings, sizeof(settings), pl); }
    }
    if (id == reset) {
        ControllerProfile defaults;
        LoadDefaults(defaults);
        if (g_game->f20 < 4) {
            unsigned p = static_cast<const volatile Gm*>(g_game)->f20;
            settings.buttonLayout[p] = defaults.buttonLayout[0];
            settings.stickLayout[p] = defaults.stickLayout[0];
            settings.primary[p] = defaults.primary[0];
            settings.secondary[p] = defaults.secondary[0];
            Ui_Report(0xd, &settings, sizeof(settings), p);
        }
        dirty = true;
    }
    if (id == firstButton) {
        openFirst = true;
        *handled = 1;
        return 0;
    }
    if (id == secondButton) {
        openSecond = true;
        *handled = 1;
        return 0;
    }
    if (!*handled) OnPress(id, eventData, handled);
    return 1;
}
