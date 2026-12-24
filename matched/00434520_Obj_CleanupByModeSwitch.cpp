// STATUS: MATCH
// DOES: [Menus] Shows the current values in the lists of the advanced video settings.
// NAME: CSettings_Video_Advanced::ShowSettings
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
static __declspec(noinline) int Wrap_ReadOutViaHandleC(int h, int* out) {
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
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ResetInitSetInvoke(int h, int v) {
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
static __declspec(noinline) int Probe_FallbackChainC(int h, int v) {
    int r = CallA_2(h, v);
    if (r < 0) return r;
    if (!InRange_2(h, v)) return CallB_2(h, v);
    return r;
}
struct Cfg { char pad[0x18]; char b18, b19, b1a, b1b, b1c; char pad1d[3]; int mode; };
struct CSettings_Video_Advanced { char pad[0x54]; int f54, f58, f5c, f60, f64, f68;
    void Apply(Cfg* p); };
// FUNCTION: 00434520
void CSettings_Video_Advanced::Apply(Cfg* p) {
    switch (p->mode) {
    case 0: Probe_FallbackChainC(f64, 0); break;
    case 2: Probe_FallbackChainC(f64, 1); break;
    case 4: Probe_FallbackChainC(f64, 2); break;
    case 6: Probe_FallbackChainC(f64, 3); break;
    case 9: Probe_FallbackChainC(f64, 4); break;
    case 12: Probe_FallbackChainC(f64, 5); break;
    }
    if (p->b18) Probe_FallbackChainC(f54, 0); else Probe_FallbackChainC(f54, 1);
    if (p->b19) Probe_FallbackChainC(f58, 0); else Probe_FallbackChainC(f58, 1);
    if (p->b1a) Probe_FallbackChainC(f5c, 0); else Probe_FallbackChainC(f5c, 1);
    if (p->b1b) Probe_FallbackChainC(f60, 0); else Probe_FallbackChainC(f60, 1);
    if (p->b1c) Probe_FallbackChainC(f68, 0); else Probe_FallbackChainC(f68, 1);
}
