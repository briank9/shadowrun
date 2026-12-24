// STATUS: MATCH
// DOES: [Menus] Gives the input focus to the present screen when no object in it has it, and sets the screen up again.
// NAME: CXUISceneManager_FocusCurrentScene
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
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x13);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall XuiIsA(int h);
int __stdcall XuiSetB(int h, int v);
struct Child { int f0; int h; int pad8[12]; int f38; };
struct Obj {
    int pad0[25]; Child* f64; Child* f68;
    void Obj_UpdateChildStateAndSync();
};
// FUNCTION: 00410370 ?Obj_UpdateChildStateAndSync@Obj@@QAEXXZ
void Obj::Obj_UpdateChildStateAndSync() {
    if (f64) {
        if (XuiIsA(f64->h) == 0) XuiSetB(f64->h, 1);
    } else if (f68) {
        if (XuiIsA(f68->h) == 0) XuiSetB(f68->h, 1);
    }
    if (f64) {
        TaggedRec m; Data d;
        Helper(&m, &d, 0);
        Send(f64->h, &m);
        return;
    }
    Child* c = f68;
    if (c) {
        int saved = c->f38;
        TaggedRec m; Data d;
        Helper(&m, &d, 0);
        Send(c->h, &m);
        f68->f38 = saved;
    }
}
