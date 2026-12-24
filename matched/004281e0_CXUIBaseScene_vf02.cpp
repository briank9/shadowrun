// STATUS: MATCH
// DOES: [Menus] Sets up a screen: finds the standard buttons and the help texts.
// NAME: CXUIBaseScene::OnInit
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
static __declspec(noinline) int Wrap_InitFirstInvoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

int __stdcall Xui_FindNamedEntryChecked(int h, const wchar_t* name, int* out);
int __stdcall Xui_GetValueByName(int h, const wchar_t* name, int* out);

struct InitArg { int a; int b; };

struct CXUIBaseScene {
    void* vftable;          // +0x00
    int xuiScene;           // +0x04
    int pcGuideButton;      // +0x08
    int xboxBackButton;     // +0x0c
    int xboxSelectButton;   // +0x10
    int xboxPartyButton;    // +0x14
    int xboxXButton;        // +0x18
    int txtHelp;            // +0x1c
    int txtHelp1;           // +0x20
    int pad_24[2];
    int field_2c;           // +0x2c
    int field_30;           // +0x30
    int pad_34[2];
    int field_3c;           // +0x3c
    int field_40;           // +0x40
    int field_44;           // +0x44
    int pad_48[2];
    char field_50;          // +0x50
    int Iter_WalkChildrenRecursive(int h, const wchar_t* name, int* out);
    inline int Lookup(const wchar_t* name, int* out) {
        if (*out != 0) return 0;
        if (!Xui_FindNamedEntryChecked(xuiScene, name, out)) return 0;
        return Iter_WalkChildrenRecursive(xuiScene, name, out);
    }
    inline void Fallback(const wchar_t* name, int* out) {
        if (Xui_FindNamedEntryChecked(xuiScene, name, out))
            if (Iter_WalkChildrenRecursive(xuiScene, name, out)) *out = 0;
    }
    int vf02(InitArg** a, int b);
};

// FUNCTION: 004281e0
int CXUIBaseScene::vf02(InitArg** a, int b) {
    InitArg* p = *a;
    if (p) {
        field_2c = p->a;
        field_30 = p->b;
    }
    if (Lookup(L"PCGuideButton", &pcGuideButton)) pcGuideButton = 0;
    if (Lookup(L"XboxBackButton", &xboxBackButton)) xboxBackButton = 0;
    if (Lookup(L"XboxSelectButton", &xboxSelectButton)) xboxSelectButton = 0;
    if (Lookup(L"XboxPartyButton", &xboxPartyButton)) xboxPartyButton = 0;
    if (Lookup(L"XboxXButton", &xboxXButton)) xboxXButton = 0;
    Wrap_InitFirstInvoke(pcGuideButton, 0);
    Wrap_InitFirstInvoke(xboxBackButton, 1);
    Wrap_InitFirstInvoke(xboxSelectButton, 1);
    Wrap_InitFirstInvoke(xboxPartyButton, 1);
    Wrap_InitFirstInvoke(xboxXButton, 1);
    int* oHelp = &txtHelp; int r = Lookup(L"txt_help", oHelp);
    if (txtHelp == 0 || (r != 0 && *oHelp == 0)) Fallback(L"txt_Help", &txtHelp);
    int* oHelp1 = &txtHelp1; r = Lookup(L"txt_help1", oHelp1);
    if (txtHelp1 == 0 || (r != 0 && *oHelp1 == 0)) Fallback(L"txt_Help1", &txtHelp1);
    Xui_GetValueByName(xuiScene, L"stop", &field_3c);
    Xui_GetValueByName(xuiScene, L"Return", &field_40);
    Xui_GetValueByName(xuiScene, L"EndReturn", &field_44);
    field_50 = 1;
    return 0;
}
