// STATUS: MATCH
// DOES: [Menus] Shows the video settings when they changed and makes the field for the aspect ratio grey when it has no effect.
// NAME: CSettings_Video::Update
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
extern "C" void __cdecl Cfg_Apply(void* p);
int __stdcall XuiSetValue(int h, int v);
struct Base { void f4279d0(); };
struct CSettings_Video : Base { char pad[0x26]; char f26; char pad27[0x54 - 0x27]; int f54; int f58; int f5c; int f60; char pad64[4]; int f68; char f6c[4]; float f70; int f74; int f78; bool f7c; char pad7d[0x90 - 0x7d]; int f90; char pad94[0xbc - 0x94]; char fbc;
    void f434dc0(int a, int b, bool c); void vf12(); };
// FUNCTION: 00435030
void CSettings_Video::vf12() {
    if (f26) {
        Cfg_Apply(f6c);
        XuiSetValue(f54, (-256 - (int)(f70 * -256.0)) / 4);
        XuiSetValue(f68, f90);
        if (f7c) Probe_FallbackChainC(f5c, 0); else Probe_FallbackChainC(f5c, 1);
        f434dc0(f74, f78, f7c);
        f26 = 0;
    }
    Wrap_ResetInitSetInvoke(f60, Wrap_ReadOutViaHandleC(f5c, 0) == 0);
    if (fbc) { f26 = 1; fbc = 0; }
    f4279d0();
}
