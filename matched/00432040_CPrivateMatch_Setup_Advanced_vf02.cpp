// STATUS: MATCH
// DOES: [Menus] Sets up the advanced setup of a private match.
// NAME: CPrivateMatch_Setup_Advanced::OnInit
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
static __declspec(noinline) int Wrap_ObjResetStore2Invoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct CPrivateMatch_Setup_Advanced;
struct Mgr { void SetActiveView(CPrivateMatch_Setup_Advanced* s, int a, int b); };
extern Mgr* g_mgr;
extern CPrivateMatch_Setup_Advanced* g_cur;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[];
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CPrivateMatch_Setup_Advanced : Base { char pad[0x48]; int f48; char pad4c[0x60 - 0x4c]; int f60, f64, f68, f6c, f70, f74; int f78; char f7c; char f7d;
    void f4317d0(); int vf02(int a, int b); };
// FUNCTION: 00432040
int CPrivateMatch_Setup_Advanced::vf02(int a, int b) {
    f427b20(s1, &f60);
    f427b20(s2, &f64);
    f427b20(s3, &f68);
    f427b20(s4, &f6c);
    f427b20(s5, &f70);
    f427b20(s6, &f74);
    Wrap_ObjResetStore2Invoke(f68, 0);
    f7c = 1;
    f7d = 0;
    f4317d0();
    f48 = f60;
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    return f4281e0(a, b);
}
