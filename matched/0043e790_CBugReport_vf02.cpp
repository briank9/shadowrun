// STATUS: MATCH
// DOES: [Menus] Sets up the screen for reporting an error.
// NAME: CBugReport::OnInit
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
static __declspec(noinline) int Wrap_ResetStoreKeyInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct CBugReport;
struct Mgr { void SetActiveView(CBugReport* s, int a, int b); };
extern Mgr* g_mgr;
extern CBugReport* g_cur;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[], s7[], s8[];
int __stdcall XuiEnable(int h, int on);
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CBugReport : Base { int f0; char pad4[0x1c - 4]; int f1c; char pad20[0x26 - 0x20]; char f26; char pad27[0x48 - 0x27]; int f48; int f4c; char pad50[0x54 - 0x50]; int f54, f58, f5c, f60, f64, f68, f6c, f70; char f74; char pad75[3]; double f78; int vf02(int a, int b); };
// FUNCTION: 0043e790
int CBugReport::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f427b20(s1, &f54);
    f427b20(s2, &f58);
    f427b20(s3, &f5c);
    f427b20(s4, &f60);
    f427b20(s5, &f64);
    f427b20(s6, &f68);
    f427b20(s7, &f6c);
    f427b20(s8, &f70);
    f74 = 0;
    f78 = 0.0;
    Wrap_ResetStoreKeyInvoke(f70, 0);
    Wrap_ResetStoreKeyInvoke(f1c, 1);
    XuiEnable(f54, 1);
    XuiEnable(f58, 1);
    XuiEnable(f5c, 1);
    XuiEnable(f60, 1);
    XuiEnable(f64, 1);
    XuiEnable(f68, 1);
    XuiEnable(f6c, 1);
    f4c = f54;
    f48 = f54;
    f26 = 1;
    return f4281e0(a, b);
}
