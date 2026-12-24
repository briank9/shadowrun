// STATUS: MATCH
// DOES: [Menus] Shows the saved or default values in the advanced setup of a private match when they changed.
// NAME: CPrivateMatch_Setup_Advanced::Update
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
int __stdcall Send(int h, TaggedRec* m);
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
static __declspec(noinline) int Init_ThreeStageSequence(int h, int v) {
    int r = CallA(h, v);
    if (r < 0) return r;
    if (!InRange(h, v)) return CallB(h, v);
    return r;
}

struct Settings { int f0; unsigned f4; char f8; char f9; char fa; char fb; };
extern "C" void __cdecl Config_InitDefaults(Settings* s);              // 0x74a310
extern "C" void __cdecl Player_LoadAppearanceOrDefault(Settings* s);   // 0x74a4c0
struct GlobalObj { bool Get_Byte0x12DC(); };
extern GlobalObj g_globalObj;                                          // 0x1940160

struct CSRLogo { void vf12(); };
struct CPrivateMatch_Setup_Advanced : CSRLogo {
    char pad[0x54];
    Settings f54;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    char pad74[8];
    char f7c;
    char f7d;
    void Xui_ApplyTextColorToList();
    void vf12();
};

// FUNCTION: 00431540
void CPrivateMatch_Setup_Advanced::vf12() {
    if (f7c || f7d) {
        if (f7d)
            Config_InitDefaults(&f54);
        else
            Player_LoadAppearanceOrDefault(&f54);
        int v;
        if (f54.f4 <= 8) v = 0;
        else v = (f54.f4 > 12) + 1;
        Init_ThreeStageSequence(f60, v);
        Init_ThreeStageSequence(f64, f54.f8 != 0);
        bool b = g_globalObj.Get_Byte0x12DC(); Init_ThreeStageSequence(f6c, !b);
        Init_ThreeStageSequence(f70, f54.fa != 0);
        f7c = 0;
        f7d = 0;
    }
    Xui_ApplyTextColorToList();
    CSRLogo::vf12();
}
