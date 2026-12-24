// STATUS: MATCH
// DOES: [Menus] Button handler of the advanced page of the private match setup: on the accept button reads the chosen options from the lists (one of them becomes 8, 12 or 16), stores them and passes them on; the other two buttons leave the page or only set a flag.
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
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ReadOutPairViaHandleB(int h, int* out) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Tag { int v; };
int Shell_X(int a, int b, bool flag);
extern "C" void __cdecl Snd_Enable(bool on);
extern "C" void __cdecl Ui_Notify4(int code, void* p, int sz, unsigned n);
struct Cfg { char pad[0x20]; unsigned f20; };
extern Cfg* g_cfg;
struct Hud { void f42b570(); };
extern Hud* g_hud;
struct Base { void f4277f0(); void f4277d0(); int f4285b0(int id, int a, int* h); };
struct CPrivateMatch_Setup_Advanced : Base { int f0, f4, f8, fc, f10, f14, f18; char pad1c[0x2c - 0x1c]; int f2c; int f30; char pad34[0x54 - 0x34]; char f54[4]; int f58; char f5c; char f5d; char f5e; char pad5f; int f60, f64, f68, f6c, f70, f74; char pad78[0x7d - 0x78]; char f7d;
    int vf03(int id, int a, int* h); };
// FUNCTION: 00431410
int CPrivateMatch_Setup_Advanced::vf03(int id, int a, int* h) {
    int r = 0;
    if (id == fc) {
        f4277f0();
        unsigned n = g_cfg->f20;
        if (n < 4) {
            int v = Wrap_ReadOutPairViaHandleB(f60, 0);
            f58 = v == 0 ? 8 : (v != 1 ? 0x10 : 0xc);
            f5c = Wrap_ReadOutPairViaHandleB(f64, 0) == 1;
            Snd_Enable(Wrap_ReadOutPairViaHandleB(f6c, 0) == 0);
            char old = f5e;
            f5e = Wrap_ReadOutPairViaHandleB(f70, 0) == 1;
            if (f5e && !old) g_hud->f42b570();
            Ui_Notify4(0x29, f54, 0xc, n);
        }
    } else if (id == f74) {
        f4277d0();
        Shell_X(f2c, f30, true);
        *h = 1;
    } else if (id == f18) {
        f7d = 1;
        *h = 1;
        r = 0;
    }
    if (*h == 0) r = f4285b0(id, a, h);
    
    return r;
}
