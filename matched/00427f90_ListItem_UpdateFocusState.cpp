// STATUS: MATCH
// DOES: [Menus] Plays the animation of a spinner for mouse over it, focus or neither.
// NAME: CXUIBaseSpinner::PlayStateAnimation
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
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ReadPairOutViaHandle(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
int __stdcall XuiIsFocused(int h);
int __stdcall XuiFindChild(int h, const wchar_t* name, int* out);
int __stdcall XuiSetText(int h, const wchar_t* a, const wchar_t* b, const wchar_t* c);
extern const wchar_t s_name[], s_a[], s_b[], s_c[], s_d[];
struct ListItem { int f0; int f4; char pad8[5]; char fd; int ListItem_UpdateFocusState(int a, int b); };
// FUNCTION: 00427f90
int ListItem::ListItem_UpdateFocusState(int a, int b) {
    if (!fd && !XuiIsFocused(f4)) return 0;
    if (Wrap_ReadPairOutViaHandle(f4, 0) == -1) return 0;
    int child = 0;
    XuiFindChild(f4, s_name, &child);
    if (!child) return 0;
    if (fd) {
        XuiSetText(child, s_a, s_a, s_b);
        return 0;
    }
    if (XuiIsFocused(f4)) XuiSetText(child, s_c, s_c, s_d);
    return 0;
}
