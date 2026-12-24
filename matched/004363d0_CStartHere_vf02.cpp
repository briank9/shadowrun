// STATUS: MATCH
// DOES: [Menus] Sets up the training menu.
// NAME: CStartHere::OnInit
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
int __stdcall Send(int h, TaggedRec* m);

struct Data_0 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
static __declspec(noinline) int Lookup_ReadOutViaHandle_004352e0(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}

struct DataP {
    int f0;
    int f4;
};
static __declspec(noinline) void HelperP(TaggedRec* self, DataP* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_PairStoreInvoke(int h, int v0, int v1) {
    TaggedRec m; DataP d;
    HelperP(&m, &d, v0, v1);
    return Send(h, &m);
}

struct Data1 {
    int f0;
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2 {
    int f0;
};
static __declspec(noinline) void Helper2(TaggedRec* self, Data2* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int CallA(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB(int h, int v) {
    TaggedRec m; Data2 d;
    Helper2(&m, &d, v);
    return Send(h, &m);
}
int GetFirst(int h);
int GetCount(int h);
static __declspec(noinline) int InRange(int h, int idx) {
    int first = GetFirst(h);
    int cnt = GetCount(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Init_ThreeStageSequenceB(int h, int v) {
    int r = CallA(h, v);
    if (r < 0) return r;
    if (!InRange(h, v)) return CallB(h, v);
    return r;
}

int __stdcall Xui_GetValueByName(void* hObj, const wchar_t* name, int* out);
int __stdcall Xui_PlayTimeline(void* hObj, int a, int b, int c, int d, int e);

struct Tag { int v; Tag(int x) : v(x) {} };
void __cdecl Wrap_CtorCall7(int a);
int __cdecl Shell_LoadAndTransition(int a, Tag t, char c);

struct SceneMgr { void SetActiveView(void* scene, int a, int b); };
extern SceneMgr* g_sceneMgr;

struct Sub { void Forward(int v, void* p); };
struct GameMgr {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05();
    virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d();
    virtual void s1e(); virtual void s1f(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual Sub* GetSub();
};
extern GameMgr* g_gameMgr;
extern int g_chapterTable[];
extern int g_forwardArg;

struct HObj { int pad; int h; };
struct XList {
    int h;
    void Pair(int v) { Wrap_PairStoreInvoke(h, 0, v); }
    void Seq() { Init_ThreeStageSequenceB(h, 0); }
};
struct HObjB { int pad; XList list; };
extern HObj* g_pendingA;
extern HObjB* g_pendingB;
extern int g_valA;
extern int g_valB;
extern char g_skipIntro;
extern int g_errArg;
struct Settings { char pad[0x20]; unsigned def; };
extern Settings* g_settings;

struct CXUIBaseScene {
    virtual void v0();
    virtual void v1();
    virtual int OnInit(int a, int b);
    void* xuiScene;                 // +0x04
    char pad8[0x2c - 0x8];
    unsigned f2c;                   // +0x2c
    char pad30[0x48 - 0x30];
    int f48;                        // +0x48
    int f4c;                        // +0x4c
    char pad50[0x54 - 0x50];
    void ResolveNamed(const wchar_t* name, int* out);
    void Activate(int h);
};

struct CStartHere : CXUIBaseScene {
    int listChapters;               // +0x54
    int listGames;                  // +0x58
    int graphicMap;                 // +0x5c
    int underText;                  // +0x60
    int maps;                       // +0x64
    int endmaps;                    // +0x68
    int games;                      // +0x6c
    int endgames;                   // +0x70
    virtual int OnInit(int a, int b);
};
extern CStartHere* g_startHere;

// FUNCTION: 004363d0
int CStartHere::OnInit(int a, int b) {
    g_startHere = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    ResolveNamed(L"list_chapters", &listChapters);
    ResolveNamed(L"list_games", &listGames);
    ResolveNamed(L"graphic_map", &graphicMap);
    ResolveNamed(L"under_chapter_map_text", &underText);
    Xui_GetValueByName(xuiScene, L"maps", &maps);
    Xui_GetValueByName(xuiScene, L"endmaps", &endmaps);
    Xui_GetValueByName(xuiScene, L"games", &games);
    Xui_GetValueByName(xuiScene, L"endgames", &endgames);
    int idx = Lookup_ReadOutViaHandle_004352e0(listChapters, 0);
    if (idx != -1) {
        Sub* s = g_gameMgr->GetSub();
        s->Forward(g_chapterTable[idx], &g_forwardArg);
    }
    if (g_pendingA) {
        Activate(g_pendingA->h);
        Wrap_PairStoreInvoke(g_pendingA->h, 0, g_valA);
    }
    if (g_pendingB) {
        XList* l = &g_pendingB->list;
        l->Pair(g_valB);
        l->Seq();
    }
    if (g_skipIntro) {
        CXUIBaseScene::OnInit(a, b);
        Wrap_CtorCall7(g_errArg);
        Shell_LoadAndTransition(f2c, Tag(4), 1);
        return 0;
    }
    Xui_PlayTimeline(xuiScene, maps, maps, endmaps, 0, 0);
    f48 = f4c = listChapters;
    int r = CXUIBaseScene::OnInit(a, b);
    if (r == 0 && f2c >= 4) f2c = g_settings->def;
    return r;
}
