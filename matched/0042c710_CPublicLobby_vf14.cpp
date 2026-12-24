// STATUS: 94.6% (72.5% -> 94.6%)
// DOES: [UI] Public lobby: reads which row is selected in the two lists and shows one of two label texts for it, depending on a flag stored for that row; does nothing when neither list has a selection.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NOTE: The comparison with _ReadWriteBarrier() in both branches makes no code; it only stops cl from keeping 0 in a register.
// FUNCTION: 0042c710
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
static __declspec(noinline) int Wrap_ReadFirstOutViaHandle(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
int __stdcall XuiSetText(int h, const wchar_t* a, const wchar_t* b, const wchar_t* c);
extern const wchar_t s_a[], s_b[], s_c[], s_d[];
struct Info { char pad[0x30]; char rows[2][16]; unsigned char f50; };
struct CPublicLobby { char pad[0x1c]; int f1c; char pad20[0x34 - 0x20]; char f34; char pad35[0x35148 - 0x35]; int f35148; int f3514c; Info* f35150; Info* f35154; void vf14();
    __forceinline void Show(Info* p, int idx) { if (!p) return; if (p->rows[p->f50][idx]) { SetLabel(s_a, s_b); return; } SetLabel(s_c, s_d); }
    __forceinline void SetLabel(const wchar_t* x, const wchar_t* y) { XuiSetText(f1c, x, x, y); f34 = 0; } };
static __forceinline bool Has(Info* p, int idx) { return p->rows[p->f50][idx] != 0; }
static __forceinline int Slot(int h, int* t) { return Wrap_ReadFirstOutViaHandle(h, t); }
void CPublicLobby::vf14() {
    int tmp;
    int a = Slot(f35148, &tmp);
    int b = Slot(f3514c, &tmp); if ((int)(b) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
    Info* p; int idx;
    if (a == b) {
        if (a == -1) return;
        p = f35150; idx = a;
    } else if (a != -1) {
        p = f35150; idx = a;
    } else {
        p = f35154; idx = b;
    }
    Show(p, idx);
}
