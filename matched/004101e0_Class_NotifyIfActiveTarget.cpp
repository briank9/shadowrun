// STATUS: MATCH
// DOES: [Menus] Sends menu message 0x12 with an on or off value to the statistics screen when it is the active screen.
// NAME: CXUISceneManager_SendMessage12ToStats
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
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_InitStoreDwordInvoke(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}
struct Owner { char pad[0x15d0]; int h; };
extern Owner* g_owner;
struct Target {
    int pad0[26]; Owner* f68;
    void Class_NotifyIfActiveTarget(bool b);
};
// FUNCTION: 004101e0 ?Class_NotifyIfActiveTarget@Target@@QAEX_N@Z
void Target::Class_NotifyIfActiveTarget(bool b) {
    Owner* o = g_owner;
    if (o && f68 == o) Wrap_InitStoreDwordInvoke(o->h, b);
}
