// STATUS: MATCH
// DOES: [Menus] Sets up the video settings.
// NAME: CSettings_Video::OnInit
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
static __declspec(noinline) int Wrap_InitSetValueInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct CSettings_Video;
struct Mgr { void SetActiveView(CSettings_Video* s, int a, int b); };
extern Mgr* g_mgr;
extern CSettings_Video* g_cur;
struct Pl { char pad[0x58]; char f58; };
extern Pl* g_pl;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[];
extern "C" void __cdecl Cfg_Apply(void* p);
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CSettings_Video : Base { char pad[0x26]; char f26; char pad27[0x48 - 0x27]; int f48; char pad4c[0x54 - 0x4c]; int f54, f58, f5c, f60, f64, f68; char pad6c[0x94 - 0x6c]; char f94[0xbc - 0x94]; char fbc; char fbd; int vf02(int a, int b); };
// FUNCTION: 004348d0
int CSettings_Video::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f427b20(s1, &f54);
    f427b20(s2, &f58);
    f427b20(s3, &f5c);
    f427b20(s4, &f64);
    f427b20(s5, &f60);
    f427b20(s6, &f68);
    Wrap_InitSetValueInvoke(f68, 0);
    bool hd = false;
    if (g_pl && g_pl->f58) hd = true;
    Wrap_InitSetValueInvoke(f60, 0);
    Wrap_InitSetValueInvoke(f58, !hd);
    f48 = f54;
    f26 = 1;
    fbc = 0;
    fbd = 0;
    Cfg_Apply(f94);
    return f4281e0(a, b);
}
