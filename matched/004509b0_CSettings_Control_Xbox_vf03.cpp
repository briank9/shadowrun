// STATUS: 93.2% id/n register swap (ebx<->ebp); field offsets fixed (+0x70 member)
// DOES: [UI] Handles a button press on the Xbox controller settings page: plays the sound, saves the settings for some of the buttons, and marks which button was chosen.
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
static __declspec(noinline) int Xui_QueryValueOut(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
extern "C" void __cdecl Ui_Notify4(int code, void* p, int sz, unsigned n);
int __stdcall XuiGetValue(int h, int* out);
struct Cfg { char pad[0x20]; int f20; };
extern Cfg* g_cfg;
extern int g_btn[];
typedef struct _H* H;
struct Base { void f4277f0(); void f4277d0(); int f4285b0(H id, int a, int& h); };
struct CSettings_Control_Xbox : Base { int f0, f4, f8; H fc; int f10, f14; H f18; char pad1c[0x54 - 0x1c]; int f54, f58, f5c, f60, f64, f68; H f6c; int f70; char f74[4]; int f78[4], f88[4], f98[4], fa8[4], fb8[4]; char padc8[0x178 - 0xc8]; char f178[4]; char pad17c[0x188 - 0x17c]; char f188; char f189;
    int vf03(H id, int a, int& h);
    __forceinline void Snd(H id) { if (id == fc) f4277f0(); else f4277d0(); }
    __forceinline void Save(int& n) {
        n = g_cfg->f20;
        f78[n] = g_btn[Xui_QueryValueOut(f54, 0)];
        f88[n] = g_btn[Xui_QueryValueOut(f58, 0)];
        f98[n] = Xui_QueryValueOut(f5c, 0);
        f178[n] = Xui_QueryValueOut(f68, 0) == 0;
        int v = 0;
        XuiGetValue(f60, &v);
        fa8[n] = v;
        XuiGetValue(f64, &v);
        fb8[n] = v;
        Ui_Notify4(0xd, f74, 0x114, n);
    } };
// FUNCTION: 004509b0
int CSettings_Control_Xbox::vf03(H id, int a, int& h) {
    Snd(id);
    int n;
    if (id == fc || id == f6c) { if ((unsigned)g_cfg->f20 < 4) Save(n); }
    if (id == f18) { f189 = 1; h = 1; return 0; }
    else if (id == f6c) { f188 = 1; h = 1; return 0; }
    else { if (h == 0) f4285b0(id, a, h); return 1; }
}
