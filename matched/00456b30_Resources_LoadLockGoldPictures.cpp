// STATUS: MATCH
// DOES: [Menus] Shows the lock and gold pictures in the rows of the server list.
// NAME: CXUIDedicatedServerList::UpdateRowPictures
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
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ResetSetBInvoke(int h, int v) {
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
static __declspec(noinline) int Query_ReturnFieldAfterScratch(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Data_2 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Query_GetClampedIntZeroB(int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct Item { char pad[0x144]; unsigned char f144; };
int __stdcall XuiGetObj(int h, int* out);
int __stdcall XuiFindChild(int h, const wchar_t* name, int* out);
extern const wchar_t s_lock[], s_gold[];
struct Res { int f0; int f4; char pad8[0x20 - 8]; Item** f20; void Resources_LoadLockGoldPictures(); };
// FUNCTION: 00456b30
void Res::Resources_LoadLockGoldPictures() {
    for (int i = 0; i < Query_GetClampedIntZeroB(f4); i++) {
        Item* it = f20[i];
        bool lk = (it->f144 & 0x40) && (it->f144 & 0x10);
        int o, c1, c2;
        int h = Query_ReturnFieldAfterScratch(f4, i);
        XuiGetObj(h, &o);
        XuiFindChild(o, s_lock, &c1);
        Wrap_ResetSetBInvoke(c1, lk);
        XuiFindChild(o, s_gold, &c2);
        Wrap_ResetSetBInvoke(c2, (it->f144 >> 6) & 1);
    }
}
