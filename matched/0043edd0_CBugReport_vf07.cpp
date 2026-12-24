// STATUS: MATCH
// DOES: [Menus] Closes the error report screen one second after the report was sent.
// NAME: CBugReport::OnRender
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
    char f4;
    char pad0;
    char pad1;
    char pad2;
    int f8;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, char a0) {
    Rec_Init(self, 0x7e5);
    SetPtr(self, p, 0xc);
    p->f4 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Query_ReadMaskedUintViaHandleB(int h, char v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m) < 0 ? 0 : d.f0;
}
struct Timer { double Get(); };
extern Timer* g_timer;
struct Base { void f428470(int a, int b); };
struct CBugReport : Base { char pad[0xc]; int fc; char pad10[0x74 - 0x10]; char f74; char pad75[3]; double f78; void vf07(int a, int b); };
// FUNCTION: 0043edd0
void CBugReport::vf07(int a, int b) {
    if (f74 && g_timer->Get() - f78 > 1.0) {
        f74 = 0;
        Query_ReadMaskedUintViaHandleB(fc, -1);
    }
    f428470(a, b);
}
