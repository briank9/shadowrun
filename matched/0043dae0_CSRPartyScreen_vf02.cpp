// STATUS: MATCH
// DOES: [Menus] Sets up the party screen.
// NAME: CSRPartyScreen::OnInit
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
static __declspec(noinline) int Wrap_ZeroInitSetInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct CSRPartyScreen;
struct Mgr { void SetActiveView(CSRPartyScreen* s, int a, int b); };
extern Mgr* g_mgr;
extern CSRPartyScreen* g_cur;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[], s7[];
struct X { int v; };
struct Y { int v; };
struct D : X, Y {};
struct Base { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void Refresh(); int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); void f427b20(const wchar_t* n, Y* p); };
struct CSRPartyScreen : Base { char pad[0x26 - 4]; char f26; char pad27[0x48 - 0x27]; int f48; char pad4c[0x54 - 0x4c]; int f54; int f58; int f5c; D f60; char pad68[0x70 - 0x68]; int f70; int f74; int f78; char pad7c; char f7d; char pad7e[2]; int f80;
    int vf02(int a, int b); };
// FUNCTION: 0043dae0
int CSRPartyScreen::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f427b20(s1, &f54);
    f427b20(s2, &f5c);
    f427b20(s3, &f58);
    f427b20(s4, &f78);
    f427b20(s5, &f60);
    f427b20(s6, &f70);
    f427b20(s7, &f74);
    f48 = f5c;
    f26 = 1;
    f7d = 0;
    f80 = 0;
    Wrap_ZeroInitSetInvoke(f60.Y::v, 1);
    Refresh();
    return f4281e0(a, b);
}
