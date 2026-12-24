// STATUS: MATCH
// DOES: [Menus] Turns the check boxes for the number of players into the value kept in the profile.
// NAME: CPublicMatch_Preferences::GetPlayerCountMask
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
    Rec_Init(self, 0x7d0);
    SetPtr(self, p, 0x4);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Xui_QueryValueByHandle(int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    return d.f0;
}
extern "C" void __cdecl Ui_SetMask(int h, unsigned* m);
inline bool On(int h) { return Xui_QueryValueByHandle(h) != 0; }
struct Cls { char pad[0x24c]; int f24c; char pad250[0x284 - 0x250]; int f284; int f288; int f28c; void Class_BuildFlagMask3(); };
// FUNCTION: 00438300
void Cls::Class_BuildFlagMask3() {
    unsigned mask = 0;
    bool a = On(f284);
    bool b = On(f288);
    bool c = On(f28c);
    if (a) mask |= 1;
    if (b) mask |= 2;
    if (c) mask |= 4;
    Ui_SetMask(f24c, &mask);
}
