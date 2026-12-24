// STATUS: MATCH
// DOES: [Menus] Decides which buttons of the party screen the leader and the other members can use.
// NAME: CSRPartyScreen::UpdateButtons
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
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_StoreFirstInvokeB(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}
int UI_SetControlValue(int h, const wchar_t* v);
int Wrap_ForwardResultToB7bdd2_B(int h);
extern bool g_flag;
extern const wchar_t s_on[], s_off[];
struct Panel {
    int pad0[5]; int f14; int pad18[14]; bool f50; char pad51[7]; int f58; int pad5c[5]; int f70; int f74; int f78;
    void CSRPartyScreen_vf13();
};
// FUNCTION: 0043dbc0 ?CSRPartyScreen_vf13@Panel@@QAEXXZ
void Panel::CSRPartyScreen_vf13() {
    f50 = true;
    Wrap_StoreFirstInvokeB(f78, 1);
    Wrap_StoreFirstInvokeB(f58, 1);
    const wchar_t* s;
    if (g_flag) {
        Wrap_StoreFirstInvokeB(f70, 1);
        Wrap_StoreFirstInvokeB(f74, 1);
        s = s_on;
    } else {
        Wrap_StoreFirstInvokeB(f70, 0);
        Wrap_StoreFirstInvokeB(f74, 0);
        s = s_off;
    }
    if (f14) {
        UI_SetControlValue(f14, s);
        Wrap_ForwardResultToB7bdd2_B(f14);
    }
}
