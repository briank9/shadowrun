// STATUS: MATCH
// DOES: [Menus] Sets up the list of private matches.
// NAME: CPrivateMatchBase::OnInit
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
struct BoolData {
    int f0;
};
static __declspec(noinline) void SetVisibleMessage(TaggedRec* self, BoolData* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int SetVisible(int h, int v) {
    TaggedRec m; BoolData d;
    SetVisibleMessage(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) void SetEnabledMessage(TaggedRec* self, BoolData* p, int value) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 4);
    p->f0 = value;
}
static __declspec(noinline) int SetEnabled(int h, int v) {
    TaggedRec m; BoolData d;
    SetEnabledMessage(&m, &d, v);
    return Send(h, &m);
}

int __stdcall Xui_SetText(int h, const wchar_t* text);
int __stdcall Xui_GetValueByName(int h, const wchar_t* name, int* out);

struct CXUIBaseScene {
    int pad0, scene, pcGuideButton, xboxBackButton, pad10, xboxPartyButton;
    char pad18[0x26 - 0x18];
    bool refresh;
    char pad27[0x48 - 0x27];
    int current;
    char pad4c[8];
    int Resolve(const wchar_t*, int*);
    void Focus(int);
    void vf02(int, int);
};
struct CPrivateMatchBase : CXUIBaseScene {
    int create, gameList, refreshButton;
    int status, players, score, password, map, gameType, natText, searching, mapGraphic;
    bool f84, f85, f86;
    int blink, blinkReset, match, endMatch, endTransTo;

    void Optional(const wchar_t* name, int* control) {
        if (Resolve(name, control)) *control = 0;
    }
    void vf02(int a, int b);
};

// FUNCTION: 0042e680
void CPrivateMatchBase::vf02(int a, int b) {
    Resolve(L"btn_CreateMatch", &create);
    Resolve(L"list_Game", &gameList);
    Resolve(L"graphic_map", &mapGraphic);
    Optional(L"txt_GameStatus", &status);
    Optional(L"txt_Players", &players);
    Optional(L"txt_CurrentScore", &score);
    Optional(L"txt_Password", &password);
    Optional(L"txt_Map", &map);
    Optional(L"txt_GameType", &gameType);
    Optional(L"txt_searching", &searching);
    Optional(L"XboxRefreshButton", &refreshButton);
    SetVisible(refreshButton, 1);
    SetVisible(xboxBackButton, 1);
    SetVisible(xboxPartyButton, 1);
    Xui_SetText(status, L"");
    SetEnabled(gameList, 1);
    current = create;
    f85 = true;
    f86 = false;
    refresh = true;
    Optional(L"NATText", &natText);
    SetVisible(searching, 1);
    SetVisible(natText, 0);
    SetEnabled(create, 1);
    Xui_GetValueByName(scene, L"Blink", &blink);
    Xui_GetValueByName(scene, L"BlinkReset", &blinkReset);
    Xui_GetValueByName(scene, L"Match", &match);
    Xui_GetValueByName(scene, L"EndMatch", &endMatch);
    Xui_GetValueByName(scene, L"EndTransTo", &endTransTo);
    Focus(current);
    CXUIBaseScene::vf02(a, b);
}
