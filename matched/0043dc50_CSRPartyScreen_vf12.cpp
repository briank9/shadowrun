// STATUS: MATCH
// DOES: [Menus] Updates the party screen each frame.
// NAME: CSRPartyScreen::Update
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
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x7d2);
    SetPtr(self, p, 0x4);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ReadZeroedValue(int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    return d.f0;
}
struct Data_1 {
    int f0;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreFirstInvokeB(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    return Send(h, &m);
}
struct Data1_2 {
    int f0;
};
static __declspec(noinline) void Helper1_2(TaggedRec* self, Data1_2* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2_2 {
    int f0;
};
static __declspec(noinline) void Helper2_2(TaggedRec* self, Data2_2* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int CallA_2(int h, int v) {
    TaggedRec m; Data1_2 d;
    Helper1_2(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB_2(int h, int v) {
    TaggedRec m; Data2_2 d;
    Helper2_2(&m, &d, v);
    return Send(h, &m);
}
int GetFirst_2(int h);
int GetCount_2(int h);
static __declspec(noinline) int InRange_2(int h, int idx) {
    int first = GetFirst_2(h);
    int cnt = GetCount_2(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Probe_FallbackChainD(int h, int v) {
    int r = CallA_2(h, v);
    if (r < 0) return r;
    if (!InRange_2(h, v)) return CallB_2(h, v);
    return r;
}
void Lock_Enter();
void Lock_Leave();
struct Guard { Guard() { Lock_Enter(); } ~Guard() { Lock_Leave(); } };
extern "C" void __cdecl Ui_Reset(void* p);
extern char g_resetBuf[];
struct Prof { bool IsOn(); bool Flag(); };
extern Prof g_prof;
struct CSRPartyScreen { char pad[0x26]; char f26; char pad27[0x64 - 0x27]; int f64; char pad68[0x7d - 0x68]; char f7d; void vf12(); };
// FUNCTION: 0043dc50
void CSRPartyScreen::vf12() {
    Ui_Reset(g_resetBuf);
    {
        Guard g;
        int v = Wrap_ReadZeroedValue(f64);
        if (g_prof.IsOn() != (v == 1)) Wrap_StoreFirstInvokeB(f64, g_prof.IsOn());
    }
    f7d = 1;
    Probe_FallbackChainD(f64, g_prof.Flag());
    f7d = 0;
    f26 = 1;
}
