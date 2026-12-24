// STATUS: MATCH
// DOES: [Menus] Hides the question about leaving and picks the first button each time the pause menu is opened.
// NAME: CSRPauseMenu::OnShown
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
static __declspec(noinline) int CallV(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}
struct Screen {
    int pad[4]; int f10; int pad14[13]; int f48; int pad4c[2]; int f54; int f58; int pad5c[4]; int f6c; int f70; int f74;
    void CSRPauseMenu_vf15();
};
// FUNCTION: 0044ff10 ?CSRPauseMenu_vf15@Screen@@QAEXXZ
void Screen::CSRPauseMenu_vf15() {
    CallV(f6c, 0);
    CallV(f70, 0);
    CallV(f74, 0);
    CallV(f10, 0);
    f48 = f58;
    f54 = 2;
}
