// STATUS: MATCH
// DOES: [Menus] Saves the chosen layout of the controller sticks in the profile when the player goes back.
// NAME: CSettings_Control_Xbox_Thumbsticks::OnPress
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
static __declspec(noinline) int Query_ReadPairOutParam(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Gm { char pad[0x20]; unsigned f20; };
extern Gm* g_gm;
void Ui_Report(int code, void* p, int n, unsigned pad);
struct Base { void f4277f0(); void f4277d0(); int f4285b0(int id, int a, int* h); };
struct CSettings_Control_Xbox_Thumbsticks : Base { char pad[0xc]; int fc; char pad10[0x54 - 0x10]; int f54; char f58[0x13c - 0x58]; int vals[4]; int vf03(int id, int a, int* h); };
// FUNCTION: 004520b0
int CSettings_Control_Xbox_Thumbsticks::vf03(int id, int a, int* h) {
    if (id == fc) {
        f4277f0();
        unsigned p = g_gm->f20;
        if (p < 4) {
            vals[p] = Query_ReadPairOutParam(f54, 0);
            Ui_Report(0xd, f58, 0x114, p);
        }
    } else f4277d0();
    if (*h == 0) f4285b0(id, a, h);
    return 1;
}
