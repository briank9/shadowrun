// STATUS: MATCH
// DOES: [Menus] Probably: Shows the text of the chosen map when the setup screen of a private match has come into view.
// NAME: CPrivateMatch_Setup::ShowChosenMapText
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
static __declspec(noinline) int Xui_GetControlValuePair(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Entry { char b[0x78]; };
extern Entry g_entries[];
struct Ctl { int f0; int f4; };
extern Ctl* g_ctl;
struct Sc { char pad[0x74]; int f74; };
extern Sc* g_sc;
int __stdcall XuiSetText(int h, Entry* a, Entry* b, Entry* c);
struct Base { void f4279c0(int a, int b); };
struct CPrivateMatch_Setup : Base { void vf0D(int a, int b); };
// FUNCTION: 0042ff70
void CPrivateMatch_Setup::vf0D(int a, int b) {
    int i = Xui_GetControlValuePair(g_ctl->f4, 0);
    Entry* e = &g_entries[i];
    XuiSetText(g_sc->f74, e, e, e);
    f4279c0(a, b);
}
