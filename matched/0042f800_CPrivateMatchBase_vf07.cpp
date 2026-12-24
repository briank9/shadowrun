// STATUS: MATCH
// DOES: [Menus] Keeps the list of private matches up to date while it is drawn.
// NAME: CPrivateMatchBase::OnRender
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
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_StoreDwordThenInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
int __stdcall XuiA(int v);
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct Base { void f428470(int a, int b); };
struct CPrivateMatchBase : Base { int f0; int f4; char pad8[0x26 - 8]; char f26; char pad27[0x54 - 0x27]; int f54; int f58; char pad5c[0x86 - 0x5c]; char f86; char pad87; int f88; int f8c;
    void Table_FindNameAndSelect(); void vf07(int a, int b); };
// FUNCTION: 0042f800
void CPrivateMatchBase::vf07(int a, int b) {
    if (f26) {
        f26 = 0;
        Table_FindNameAndSelect();
        if (XuiA(0xff) == f54) Wrap_StoreDwordThenInvoke(f58, -1);
        if (f86) {
            int x = f88;
            if (x >= 0 && f8c >= 0) XuiSel(f4, x, x, f8c, 0, 0);
            f86 = 0;
        }
    }
    f428470(a, b);
}
