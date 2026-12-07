// STATUS: 22.7% ebp=0 const kept for return not reproduced; structure right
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
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x11);
    SetPtr(self, p, 0x4);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Xui_ReadUintProperty(int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    return d.f0;
}
int Screen_BeginTransition(int a, int b, bool flag);
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct Menu { int f0; int f4; void Menu_ApplyIndexedEntry(); void Menu_ActivateSelection(); };
extern Menu* g_m3170;
extern Menu* g_m316c;
struct Scr { void f427780(int v); };
extern Scr* g_s3168;
extern int g_640c;
struct Base { void f4277f0(); void f4277d0(); void f427ca0(int h); int f4285b0(int id, int a, int* h); };
struct CPrivateMatch_Setup : Base { int f0, f4, f8, fc, f10, f14, f18; char pad1c[0x2c - 0x1c]; int f2c; int f30; char pad34[0x54 - 0x34]; int f54; int f58;
    int vf03(int id, int a, int* h); };
// FUNCTION: 004309f0
int CPrivateMatch_Setup::vf03(int id, int a, int* h) {
    int ret = 0;
    if (id == fc) {
        switch (g_640c) {
        case 1: case 2:
            if (Xui_ReadUintProperty(g_m3170->f4)) {
                XuiSel(f4, f54, f54, f58, 0, 0);
                f427ca0(g_m316c->f4);
                break;
            }
        case 3:
            if (Xui_ReadUintProperty(g_m3170->f4)) g_m3170->Menu_ApplyIndexedEntry();
            else g_s3168->f427780(0xff);
            break;
        }
        f4277f0();
        *h = 1;
        return ret;
    }
    if (id == f10) {
        if (Xui_ReadUintProperty(g_m3170->f4)) g_m3170->Menu_ApplyIndexedEntry();
        else g_m316c->Menu_ActivateSelection();
    } else if (id == f18) {
        f4277d0();
        *h = 1;
        Screen_BeginTransition(f2c, f30, true);
    }
    if (*h == ret) return f4285b0(id, a, h);
    return ret;
}
