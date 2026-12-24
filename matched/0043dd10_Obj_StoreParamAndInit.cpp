// STATUS: MATCH
// DOES: [Menus] Lets the player choose the party member for an action such as kick or gamer card.
// NAME: CSRPartyScreen::StartPlayerAction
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
static __declspec(noinline) int Wrap_ClassSetDwordInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_InitAndReadValue(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Data_2 {
    int f0;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreFirstReadDiscard(int h, int v) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    return Send(h, &m);
}
int __stdcall XuiA(int v);
void __stdcall XuiB(int v);
struct Obj { char pad[0x54]; int f54; char pad58[0x80 - 0x58]; int f80; int f84; void Obj_StoreParamAndInit(int a); };
// FUNCTION: 0043dd10
void Obj::Obj_StoreParamAndInit(int a) {
    f80 = a;
    f84 = XuiA(0xff);
    Wrap_ClassSetDwordInvoke(f54, 0);
    Wrap_StoreFirstReadDiscard(f54, 0);
    XuiB(Wrap_InitAndReadValue(f54, 0));
}
