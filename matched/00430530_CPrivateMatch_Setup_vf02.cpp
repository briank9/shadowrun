// STATUS: MATCH
// DOES: [Menus] Sets up the setup screen of a private match.
// NAME: CPrivateMatch_Setup::OnInit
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
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_StoreDwordInvoke_0042fd70(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 {
    int f0;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ZeroSetValueInvoke(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    return Send(h, &m);
}
struct Data_2 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ReadStoredValueViaHandleB(int h, int v) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Data_3 {
    int f0;
};
static __declspec(noinline) void Helper_3(TaggedRec* self, Data_3* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ObjResetSetInvoke(int h, int v) {
    TaggedRec m; Data_3 d;
    Helper_3(&m, &d, v);
    return Send(h, &m);
}
struct Data_4 {
    int f0;
};
static __declspec(noinline) void Helper_4(TaggedRec* self, Data_4* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ZeroStoreInvoke_0042feb0(int h, int v) {
    TaggedRec m; Data_4 d;
    Helper_4(&m, &d, v);
    return Send(h, &m);
}
struct Data_5 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_5(TaggedRec* self, Data_5* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_ObjResetPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_5 d;
    Helper_5(&m, &d, v0, v1);
    return Send(h, &m);
}
struct CPrivateMatch_Setup;
struct Mgr { void SetActiveView(CPrivateMatch_Setup* s, int a, int b); };
extern Mgr* g_mgr;
extern CPrivateMatch_Setup* g_cur;
struct Lst { int f0; int f4; };
extern Lst* g_316c;
extern int g_a6dc;
extern const wchar_t s1[], s2[], s3[], s4[], n1[], n2[], n3[], n4[], n5[], n6[];
int __stdcall XuiFindIndex(int h, const wchar_t* name, int* out);
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
void __stdcall XuiB(int v);
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CPrivateMatch_Setup : Base { int f0; int f4; char pad8[0x18 - 8]; int f18; char pad1c[0x48 - 0x1c]; int f48; char pad4c[0x54 - 0x4c]; int f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78; int vf02(int a, int b); };
// FUNCTION: 00430530
int CPrivateMatch_Setup::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f427b20(s1, &f6c);
    f427b20(s2, &f70);
    f427b20(s3, &f74);
    f427b20(s4, &f78);
    XuiFindIndex(f4, n1, &f54);
    XuiFindIndex(f4, n2, &f58);
    XuiFindIndex(f4, n3, &f5c);
    XuiFindIndex(f4, n4, &f60);
    XuiFindIndex(f4, n5, &f64);
    XuiFindIndex(f4, n6, &f68);
    Wrap_ZeroStoreInvoke_0042feb0(f78, 1);
    Wrap_StoreDwordInvoke_0042fd70(f78, 1);
    f18 = f78;
    XuiSel(f4, f54, f54, f58, 0, 0);
    f48 = f6c;
    int* ph = &g_316c->f4;
    Wrap_ObjResetPairInvoke(*ph, 0, g_a6dc);
    Wrap_ZeroSetValueInvoke(*ph, 0);
    Wrap_ObjResetSetInvoke(*ph, 0);
    XuiB(Wrap_ReadStoredValueViaHandleB(g_316c->f4, 0));
    return f4281e0(a, b);
}
