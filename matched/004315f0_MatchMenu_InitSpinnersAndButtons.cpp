// STATUS: MATCH
// DOES: [Menus] Fills the value fields of the advanced match setup with texts in the language of the game.
// NAME: CPrivateMatch_Setup_Advanced::InitSpinners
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
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_Vec4ClearHandleInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}
struct Data_1 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
static __declspec(noinline) int Wrap_Vec4ClearHandleInvokeB(int h, int v0, int v1) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v0, 0, 1, v1);
    return Send(Resolve(h), &m);
}
struct Row { const wchar_t* name; int a; int v[11]; };
extern Row g_t1[], g_t2[], g_t3[];
extern unsigned char g_sel;
int __stdcall XuiSetData(int h, int v);
struct Base { void f427b20(const wchar_t* n, int* p); };
struct Menu : Base { void MatchMenu_InitSpinnersAndButtons(); };
// FUNCTION: 004315f0
void Menu::MatchMenu_InitSpinnersAndButtons() {
    int k = g_sel;
    for (int i = 0; g_t1[i].name; i++) {
        int h = 0;
        f427b20(g_t1[i].name, &h);
        Wrap_Vec4ClearHandleInvokeB(h, g_t1[i].a, g_t1[i].v[k]);
    }
    for (int i = 0; g_t2[i].name; i++) {
        int h = 0;
        f427b20(g_t2[i].name, &h);
        XuiSetData(h, g_t2[i].v[k]);
    }
    for (int i = 0; g_t3[i].name; i++) {
        int h = 0;
        f427b20(g_t3[i].name, &h);
        Wrap_Vec4ClearHandleInvoke(h, g_t3[i].v[k]);
    }
}
