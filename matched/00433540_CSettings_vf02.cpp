// STATUS: MATCH
// DOES: [Menus] Sets up the settings menu.
// NAME: CSettings::OnInit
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
static __declspec(noinline) int Wrap_ObjInitZeroInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct CSettings;
struct Mgr { void SetActiveView(CSettings* s, int a, int b); };
extern Mgr* g_mgr;
extern CSettings* g_cur;
struct Pl { char pad[0x58]; char f58; };
extern Pl* g_pl;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[], s7[], s8[];
int __stdcall XuiFindIndex(int h, const wchar_t* name, int* out);
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CSettings : Base { int f0; int f4; char pad8[0x48 - 8]; int f48; int f4c; char pad50[0x54 - 0x50]; int f54, f58, f5c, f60, f64, f68, f6c; char f70; int vf02(int a, int b); };
// FUNCTION: 00433540
int CSettings::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f427b20(s1, &f54);
    f427b20(s2, &f58);
    f427b20(s3, &f5c);
    f427b20(s4, &f60);
    f427b20(s5, &f64);
    f427b20(s6, &f68);
    f427b20(s7, &f6c);
    f4c = f64;
    f48 = f64;
    Wrap_ObjInitZeroInvoke(f58, 1);
    Wrap_ObjInitZeroInvoke(f68, 1);
    if (g_pl && g_pl->f58) {
        int idx;
        XuiFindIndex(f4, s8, &idx);
        XuiSel(f4, idx, idx, idx + 1, 0, 0);
    }
    f70 = 0;
    return f4281e0(a, b);
}
