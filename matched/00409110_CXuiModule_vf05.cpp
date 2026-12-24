// STATUS: MATCH
// DOES: [Menus] Draws the menus: starts the picture, lets all menu objects draw themselves and shows the result.
// NAME: CXuiModule::Render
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

struct Data {
    int f0;
    int f4;
    int f8;
    int fc;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x0);
    SetPtr(self, p, 0x10);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = 0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall XuiFnA(int h, unsigned c);
int __stdcall XuiFnB(int h);
int __stdcall XuiFnC(int h, int a, int b, int c);
struct CXuiModule {
    int f0; int f4; int f8; int fc;
    int vf05();
};
// FUNCTION: 00409110 ?vf05@CXuiModule@@QAEHXZ
int CXuiModule::vf05() {
    int r = XuiFnA(fc, 0xff000000);
    if (r < 0) return r;
    TaggedRec m; Data d;
    Helper(&m, &d, fc, -1, 1);
    Send(f8, &m);
    XuiFnB(fc);
    XuiFnC(fc, 0, 0, 0);
    return 0;
}
