// STATUS: MATCH
// DOES: [Menus] Updates the advanced controller settings screen each frame.
// NAME: CSettings_Control_Xbox_Advanced::Update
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
static __declspec(noinline) int Wrap_Vec4TempInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}
struct Data_1 {
    int f0;
    int f4;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x7df);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->f10 = -1.0f;
}
static __declspec(noinline) int Query_ReadVec3ResultByHandle(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v, 0, 1);
    Send(Resolve(h), &m);
    return d.fc;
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
static __declspec(noinline) int Probe_PrimaryOrFallbackB(int h, int v) {
    int r = CallA_2(h, v);
    if (r < 0) return r;
    if (!InRange_2(h, v)) return CallB_2(h, v);
    return r;
}
extern "C" void __cdecl Cfg_Apply2(void* p);
struct Gm { char pad[0x20]; unsigned f20; };
extern Gm* g_gm;
int Shell_GoToScreen(int a, int b, bool flag);
int Scene_LoadShellAndTransition(int a, int b, bool flag);
struct Base { void f4279d0(); };
struct CSettings_Control_Xbox_Advanced : Base { char pad[0x26]; char f26; char pad27[0x2c - 0x27]; int f2c; int f30; char pad34[0x54 - 0x34]; int f54, f58, f5c, f60, f64, f68; char f6c[0x150 - 0x6c]; int v150[4]; int v160[4]; char pad170[8]; char b178[4]; char b17c[4]; char f180; char f181;
    void vf12(); };
// FUNCTION: 004515c0
void CSettings_Control_Xbox_Advanced::vf12() {
    if (f26) {
        Cfg_Apply2(f6c);
        unsigned p = g_gm->f20;
        if (p < 4) {
            Wrap_Vec4TempInvoke(f54, Query_ReadVec3ResultByHandle(f64, v150[p]));
            Wrap_Vec4TempInvoke(f58, Query_ReadVec3ResultByHandle(f68, v160[p]));
            if (b178[p]) Probe_PrimaryOrFallbackB(f60, 0); else Probe_PrimaryOrFallbackB(f60, 1);
            if (b17c[p]) Probe_PrimaryOrFallbackB(f5c, 0); else Probe_PrimaryOrFallbackB(f5c, 1);
        }
        f26 = 0;
    }
    if (f180) { Shell_GoToScreen(f2c, f30, true); f26 = 1; f180 = 0; }
    if (f181) { Scene_LoadShellAndTransition(f2c, f30, true); f26 = 1; f181 = 0; }
    f4279d0();
}
