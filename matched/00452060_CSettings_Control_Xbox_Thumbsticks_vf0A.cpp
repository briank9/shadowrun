// STATUS: MATCH
// DOES: [Menus] Shows the picture of the chosen layout of the controller sticks.
// NAME: CSettings_Control_Xbox_Thumbsticks::OnSelectionChanged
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
    int f4;
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Query_GetValueWithOptOut_00451e40(int h, int* out) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
int __stdcall XuiElementPlayTimeline(int hObj, int start, int initial, int stop, int loop, int recurse);
struct Screen {
    int f0; int h; int pad8[19]; int f54; int pad58[69]; int frames[8];
    int Base(int a, int b, int c);
    int CSettings_Control_Xbox_Thumbsticks_vf0A(int a, int b, int c);
};
// FUNCTION: 00452060 ?CSettings_Control_Xbox_Thumbsticks_vf0A@Screen@@QAEHHHH@Z
int Screen::CSettings_Control_Xbox_Thumbsticks_vf0A(int a, int b, int c) {
    if (a == f54) {
        int fr = frames[Query_GetValueWithOptOut_00451e40(f54, 0)];
        XuiElementPlayTimeline(h, fr, fr, fr + 1, 1, 1);
    }
    return Base(a, b, c);
}
