// STATUS: MATCH
// DOES: [Menus] Remembers the chosen member when the choice in the party list changes.
// NAME: CXUIPartyList::OnSelectionChanged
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
struct Data1_0 {
    int f0;
};
static __declspec(noinline) void Helper1_0(TaggedRec* self, Data1_0* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2_0 {
    int f0;
};
static __declspec(noinline) void Helper2_0(TaggedRec* self, Data2_0* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int CallA_0(int h, int v) {
    TaggedRec m; Data1_0 d;
    Helper1_0(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB_0(int h, int v) {
    TaggedRec m; Data2_0 d;
    Helper2_0(&m, &d, v);
    return Send(h, &m);
}
int GetFirst_0(int h);
int GetCount_0(int h);
static __declspec(noinline) int InRange_0(int h, int idx) {
    int first = GetFirst_0(h);
    int cnt = GetCount_0(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Probe_FallbackChainD(int h, int v) {
    int r = CallA_0(h, v);
    if (r < 0) return r;
    if (!InRange_0(h, v)) return CallB_0(h, v);
    return r;
}
struct Base { void f427dc0(int a, int* b, int* c); };
struct CXUIPartyList : Base { int f0; int f4; int f8; int fc; int f10; void Slot_SetNameAndRefresh(int v); void vf03(int a, int* b, int* c); };
// FUNCTION: 0043e170
void CXUIPartyList::vf03(int a, int* b, int* c) {
    Slot_SetNameAndRefresh(*b);
    Probe_FallbackChainD(f4, f10);
    *c = 1;
    f427dc0(a, b, c);
}
