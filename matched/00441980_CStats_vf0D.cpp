// STATUS: MATCH
// DOES: [Menus] Probably: sets the text of the column choice when the statistics screen comes into view.
// NAME: CStats::OnShown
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
static __declspec(noinline) int Query_GetValueWithOutParam(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Data1_1 {
    int f0;
};
static __declspec(noinline) void Helper1_1(TaggedRec* self, Data1_1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2_1 {
    int f0;
};
static __declspec(noinline) void Helper2_1(TaggedRec* self, Data2_1* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int CallA_1(int h, int v) {
    TaggedRec m; Data1_1 d;
    Helper1_1(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB_1(int h, int v) {
    TaggedRec m; Data2_1 d;
    Helper2_1(&m, &d, v);
    return Send(h, &m);
}
int GetFirst_1(int h);
int GetCount_1(int h);
static __declspec(noinline) int InRange_1(int h, int idx) {
    int first = GetFirst_1(h);
    int cnt = GetCount_1(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Probe_TryPrimaryThenSecondary(int h, int v) {
    int r = CallA_1(h, v);
    if (r < 0) return r;
    if (!InRange_1(h, v)) return CallB_1(h, v);
    return r;
}
extern int g_tbl[];
int __stdcall XuiSetText(int h, int a, int b, int c);
struct Base { void f4279c0(int a, int b); };
struct CStats : Base { char pad[0x15a8]; int f15a8; int f15ac; int f15b0; void vf0D(int a, int b); };
// FUNCTION: 00441980
void CStats::vf0D(int a, int b) {
    int s = g_tbl[Query_GetValueWithOutParam(f15a8, 0)];
    XuiSetText(f15ac, s, s, s);
    XuiSetText(f15b0, s, s, s);
    Probe_TryPrimaryThenSecondary(f15a8, 0);
    f4279c0(a, b);
}
