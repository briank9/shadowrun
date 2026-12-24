// STATUS: MATCH
// DOES: [Menus] Remembers which party member is chosen and marks that entry in the list.
// NAME: CXUIPartyList::SetChosenMember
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
static __declspec(noinline) int Wrap_ZeroInitOutInvoke(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Data_1 {
    int f0;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ClassSetDwordInvoke(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    return Send(h, &m);
}
extern "C" __declspec(dllimport) int __cdecl Crt_strcpy_s(char* d, unsigned n, const char* s);
struct NameEntry { char name[0x418]; };
extern NameEntry g_names[];
extern char g_curName[];
struct Slot { int f0; int f4; int f8; int fc; int f10; int Slot_SetNameAndRefresh(int idx); };
// FUNCTION: 0043dd80
int Slot::Slot_SetNameAndRefresh(int idx) {
    if (f8) {
        if (f10 >= f8) f10 = f8 - 1;
        f10 = idx;
        if (idx != -1) Crt_strcpy_s(g_curName, 0x104, g_names[idx].name);
        int r = Wrap_ZeroInitOutInvoke(f4, 0);
        if (f10 != r) Wrap_ClassSetDwordInvoke(f4, f10);
    }
    return 0;
}
