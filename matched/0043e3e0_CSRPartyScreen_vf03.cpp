// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the party screen: gamer card, kick, new leader and leave.
// NAME: CSRPartyScreen::OnPress
#include <string.h>
#pragma intrinsic(memset)
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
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
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Xui_ReadIntClamped(int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct Data_1 {
    int f0;
    char f4;
    char pad0;
    char pad1;
    char pad2;
    int f8;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, char a0) {
    Rec_Init(self, 0x7e5);
    SetPtr(self, p, 0xc);
    p->f4 = a0;
}
static __declspec(noinline) int Query_MaskedUintViaHandle(int h, char v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    return Send(h, &m) < 0 ? 0 : d.f0;
}
void __stdcall XuiB(int v);
void __stdcall XShowSignin(unsigned pad);
extern "C" void __cdecl Ui_Focus(int h, int n);
extern char g_1170;
extern int g_ac44, g_116c;
extern int g_pads[];
struct Cfg { char pad[0x24]; int f24[4]; };
extern Cfg* g_cfg;
struct Mgr { char pad[0xb4]; char fb4; };
extern Mgr* g_mgr;
void Snd_Ok();
void Snd_Back();
struct Base { int f0; int f4; int f8; int fc; int f10; int f14; void f427780(int v); int f4285b0(int id, int a, int* h); void Obj_StoreParamAndInit(int a); };
struct CSRPartyScreen : Base { char pad18[0x54 - 0x18]; int f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80, f84; void f43e1d0(int v); int vf03(int id, int a, int* h); };
// FUNCTION: 0043e3e0
int CSRPartyScreen::vf03(int id, int a, int* h) {
    int c = fc;
    if (id == c) {
        if (f80) {
            f80 = 0;
            if (f84) XuiB(f84);
            f84 = 0;
            *h = 1;
        } else if (!g_1170 && g_ac44 == 7) {
            Query_MaskedUintViaHandle(f58, -1);
            *h = 1;
        }
    } else if (id == f14) {
        Query_MaskedUintViaHandle(c, -1);
        *h = 1;
    } else if (id == f58) {
        if (g_116c == 1) {
            Snd_Ok();
            g_mgr->fb4 = 1;
            f427780(0xff);
        } else if (g_1170) {
            Ui_Focus(f4, 0xb);
        } else {
            f80 = 4;
            Ui_Focus(f4, 1);
        }
        *h = 1;
    } else if (id == f5c) {
        hkBool done = false;
        unsigned i = 0;
        do {
            if (done) break;
            if (!(i < 4)) { done = true; continue; }
            if (g_pads[i] && g_cfg->f24[i] == 2) { XShowSignin(i); break; }
            i++;
        } while (true);
        *h = 1;
    } else if (id == f64) {
        *h = 1;
    } else if (id == f78) {
        Obj_StoreParamAndInit(1);
        if (Xui_ReadIntClamped(f54) == 1) f43e1d0(1);
        *h = 1;
    } else if (id == f70) {
        Obj_StoreParamAndInit(2);
        *h = 1;
    } else if (id == f74) {
        Obj_StoreParamAndInit(3);
        *h = 1;
    }
    if (id != fc) Snd_Back();
    if (!*h) f4285b0(id, a, h);
    return 0;
}
