// STATUS: MATCH
// DOES: [Menus] Sets up the main menu.
// NAME: CSRMainMenu::OnInit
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
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ResetSetFirstInvoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct Variant { int d[5]; };
void __stdcall Variant_ZeroTypeAndValue(Variant* v);
void __stdcall Variant_SetTypeStringCopy(Variant* v, const wchar_t* s);
void __stdcall Variant_ResetHandle(Variant* v);
int __stdcall Xui_GetPropertyId(int h, const wchar_t* name, int* id);
int __stdcall Handle_ResolveAndWrite(int h, int id, int idx, Variant* v);

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};
extern SceneMgr* g_sceneMgr;                            // 0x011b63d8

struct CXUIBaseScene {
    void* vftable;          // +0x00
    int xuiScene;           // +0x04
    int pcGuideButton;      // +0x08
    int xboxBackButton;     // +0x0c
    char pad_10[0x48 - 0x10];
    int field_48;           // +0x48
    char pad_4c[0x54 - 0x4c];
    int vf02(int a, int b);
    int ResolveNamedEntryAndWalk(const wchar_t* name, int* out);
};

struct CSRMainMenu : CXUIBaseScene {
    int field_54;
    int field_58;
    int field_5c;
    int field_60;
    int field_64;
    int field_68;
    int field_6c;
    int pad_70;
    char field_74;
    char field_75;
    float field_78;
    int vf02(int a, int b);
};

extern CSRMainMenu* g_mainMenu;     // 0x011e1cd8
extern char g_b6405, g_b6406;
extern char g_b63e9, g_b63ea, g_b63eb;
extern int g_h0, g_h1;              // 0x010eea08/0c
extern char g_b63ed, g_b63ee, g_b63ef, g_b63f0, g_b63f2;
extern int g_d63f4, g_d63f8;
extern int g_m1;                    // 0x0109ac3c
extern int g_d63fc;
extern const wchar_t g_emptyStr[];  // 0x00f0d35c

// FUNCTION: 004292c0
int CSRMainMenu::vf02(int a, int b) {
    g_mainMenu = this;
    field_74 = 0;
    g_sceneMgr->SetActiveView(g_mainMenu, 1, 0);
    g_b6405 = 0;
    g_b6406 = 1;
    ResolveNamedEntryAndWalk(L"btn_StartHere", &field_54);
    ResolveNamedEntryAndWalk(L"btn_SoloMatch", &field_58);
    ResolveNamedEntryAndWalk(L"btn_PrivateMatch", &field_5c);
    ResolveNamedEntryAndWalk(L"btn_PublicMatch", &field_60);
    ResolveNamedEntryAndWalk(L"btn_Settings", &field_64);
    ResolveNamedEntryAndWalk(L"btn_Downloads", &field_68);
    ResolveNamedEntryAndWalk(L"btn_Credits", &field_6c);
    g_b63e9 = 0;
    g_b63ea = 0;
    g_b63eb = 0;
    g_h0 = 0;
    g_h1 = 0x80000000;
    g_b63ed = 0;
    g_b63ee = 0;
    g_b63ef = 0;
    g_b63f0 = 0;
    g_b63f2 = 0;
    g_d63f4 = 0;
    g_d63f8 = 0;
    g_m1 = -1;
    g_d63fc = 0;
    field_48 = field_54;
    CXUIBaseScene::vf02(a, b);
    int id = 0;
    Variant v;
    Variant_ZeroTypeAndValue(&v);
    Xui_GetPropertyId(field_54, L"PressPath", &id);
    Variant_SetTypeStringCopy(&v, g_emptyStr);
    Handle_ResolveAndWrite(field_54, id, 0, &v);
    Wrap_ResetSetFirstInvoke(xboxBackButton, 1);
    Wrap_ResetSetFirstInvoke(pcGuideButton, 1);
    field_75 = 0;
    field_78 = 0.0f;
    Variant_ResetHandle(&v);
    return 0;
}
