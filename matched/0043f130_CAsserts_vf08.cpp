// STATUS: MATCH
// DOES: [Menus] Cancels an alert with a countdown when any key is pressed.
// NAME: CAsserts::OnKey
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
struct Data1 {
    int f0;
    char f4;
    char pad0;
    char pad1;
    char pad2;
    int f8;
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, char a0) {
    Rec_Init(self, 0x7e5);
    SetPtr(self, p, 0xc);
    p->f4 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int CallC(int h, char v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m) < 0 ? 0 : d.f0;
}
struct Screen {
    int pad[28]; int f70; int pad74[7]; char f90;
    int Base(int a, int* c);
    int CAsserts_vf08(int a, int* c);
};
// FUNCTION: 0043f130 ?CAsserts_vf08@Screen@@QAEHHPAH@Z
int Screen::CAsserts_vf08(int a, int* c) {
    if (f90) {
        CallC(f70, -1);
        *c = 1;
    }
    return Base(a, c);
}
