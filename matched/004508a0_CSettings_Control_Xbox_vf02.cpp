// STATUS: MATCH
// DOES: [Menus] Sets up the controller settings screen.
// NAME: CSettings_Control_Xbox::OnInit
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
static __declspec(noinline) int Wrap_ZeroSetFirstInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct CSettings_Control_Xbox;
struct Mgr { void SetActiveView(CSettings_Control_Xbox* s, int a, int b); };
extern Mgr* g_mgr;
extern CSettings_Control_Xbox* g_cur;
struct Pl { char pad[0x58]; char f58; };
extern Pl* g_pl;
extern char g_flag;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[], s7[];
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CSettings_Control_Xbox : Base { char pad[0x26]; char f26; char pad27[0x48 - 0x27]; int f48; char pad4c[0x54 - 0x4c]; int f54, f58, f5c, f60, f64, f68, f6c, f70; char pad74[0x188 - 0x74]; char f188; char f189; int vf02(int a, int b); };
// FUNCTION: 004508a0
int CSettings_Control_Xbox::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f427b20(s1, &f54);
    f427b20(s2, &f58);
    f427b20(s3, &f5c);
    f427b20(s4, &f68);
    f427b20(s5, &f60);
    f427b20(s6, &f64);
    f427b20(s7, &f6c);
    f427b20(s4, &f70);
    bool x = true;
    if (g_pl && g_pl->f58) x = false;
    Wrap_ZeroSetFirstInvoke(f70, x);
    f48 = *(x ? &f68 : &f54);
    g_flag = 1;
    f26 = 1;
    f188 = 0;
    f189 = 0;
    return f4281e0(a, b);
}
