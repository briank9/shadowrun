// STATUS: MATCH
// DOES: [Menus] Shows the help text for the privacy field when it gets the focus.
// NAME: CSRPartyScreen::OnSetFocus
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
int __stdcall XuiSetText(int h, const wchar_t* a, const wchar_t* b, const wchar_t* c);
extern const wchar_t s_on[], s_off[];
struct Base { int f427860(int id, int a, int* h); };
struct CSRPartyScreen : Base { char pad[0x1c]; int f1c; int f20; char pad24[0x64 - 0x24]; int f64; int vf04(int id, int a, int* h);
    };
static inline void SetText(int h, const wchar_t* s) { XuiSetText(h, s, s, s); }
// FUNCTION: 0043da10
int CSRPartyScreen::vf04(int id, int a, int* h) {
    if (id == f64) {
        switch (Wrap_ZeroInitOutInvoke(id, 0)) {
        case 1:
            SetText(f1c, s_on);
            SetText(f20, s_on);
            break;
        case 0:
            SetText(f1c, s_off);
            SetText(f20, s_off);
            break;
        }
        *h = 1;
        return 0;
    }
    if (*h == 0) f427860(id, a, h);
    return 0;
}
