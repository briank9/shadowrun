// STATUS: 54.0% switch layout matches; original keeps the 0 return value in edi across calls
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
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p) {
    Rec_Init(self, 0x11);
    SetPtr(self, p, 0x4);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Xui_ReadUintProperty2(int h) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d);
    Send(h, &m);
    return d.f0;
}
struct Tag { int v; Tag(int x) : v(x) {} };
int Shell_LoadSceneWithTransition(Tag a, Tag b, bool flag);
extern int g_mode, g_state;
extern "C" void __cdecl Ui_Back(int v);
struct Ctl { int f0; int f4; };
extern Ctl* g_opt;
extern Ctl* g_list;
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct Base { void f4277f0(); int f4285b0(int id, int a, int* h); void f427ca0(int h); };
struct CStartHere : Base { int f0; int f4; int f8; int fc; char pad10[0x64 - 0x10]; int f64; int f68; int vf03(int id, int a, int* h); };
// FUNCTION: 00436310
int CStartHere::vf03(int id, int a, int* h) {
    int r = 0;
    if (id == fc) {
        switch (g_mode) {
        case 1: case 2:
            if (Xui_ReadUintProperty2(g_opt->f4)) {
                XuiSel(f4, f64, f64, f68, 0, 0);
                f427ca0(g_list->f4);
                break;
            }
        case 3:
            if (g_state == 7) Shell_LoadSceneWithTransition(Tag(4), Tag(4), true);
            Ui_Back(0);
            break;
        }
        f4277f0();
        *h = 1;
    } else if (*h == 0) r = f4285b0(id, a, h);
    return r;
}
