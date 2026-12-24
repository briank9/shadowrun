// STATUS: MATCH
// DOES: [Menus] Hides the texts about sending the log when the scoreboard is opened.
// NAME: XUI::CSRScoreBoard::OnShown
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
    int pad[21]; int f54; int pad58[2]; struct P { int a, b; void Clear() { a = 0; b = 0; } } f60; int pad68; int f6c; int f70; int f74;
    void XUI_CSRScoreBoard_vf15();
};
// FUNCTION: 0044ec40 ?XUI_CSRScoreBoard_vf15@Screen@@QAEXXZ
void Screen::XUI_CSRScoreBoard_vf15() {
    CallV(f6c, 0);
    CallV(f70, 0);
    CallV(f74, 0);
    f60.Clear();
    f54 = 2;
}
