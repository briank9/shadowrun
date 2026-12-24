// STATUS: MATCH
// DOES: [Menus] Opens or closes the party for others when the host changes the privacy field.
// NAME: CSRPartyScreen::OnSelectionChanged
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
static __declspec(noinline) int Wrap_ZeroInitOutInvoke(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
void Lock_Enter();
void Lock_Leave();
struct Guard { Guard() { Lock_Enter(); } ~Guard() { Lock_Leave(); } };
struct Prof { bool IsOn(); };
extern Prof g_prof;
extern "C" void __cdecl Ui_SetFlag(bool b);
struct Base { int f427990(int id, int a, int* h); void Obj_SetIndexedName(int id); };
struct CSRPartyScreen : Base { char pad[0x64]; int f64; char pad68[0x7d - 0x68]; char f7d; int vf0A(int id, int a, int* h); };
// FUNCTION: 0043d940
int CSRPartyScreen::vf0A(int id, int a, int* h) {
    int cur = f64;
    if (id == cur && !f7d) {
        Obj_SetIndexedName(id);
        {
            Guard g;
            if (g_prof.IsOn()) Ui_SetFlag(Wrap_ZeroInitOutInvoke(f64, 0) != 0);
        }
        *h = 1;
        return 0;
    }
    if (*h) return 0;
    return f427990(id, a, h);
}
