// STATUS: MATCH
// DOES: [UI] Public lobby: reads which row is selected in the two lists and shows one of two label texts for it, depending on a flag stored for that row; does nothing when neither list has a selection.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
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
struct CPublicLobby {
    char pad[0x1c]; int f1c; char pad20[0x34 - 0x20]; char f34; char pad35[0x35148 - 0x35];
    int f35148; int f3514c; Info* f35150; Info* f35154;
    void vf14();
};
inline int Read2(int h, int& t) { return Wrap_ReadFirstOutViaHandle(h, &t); }

// FUNCTION: 0042c710
void CPublicLobby::vf14()
{
    int tmp;
    int a = Read2(f35148, tmp);
    int k = Read2(f3514c, tmp);
    if (a == k && a == -1) return;
    Info* e; int idx;
    if (a != -1) { e = f35150; idx = a; }
    else { e = f35154; idx = k; }
    if (!e) return;
    if (e->rows[e->f50][idx]) XuiSetText(f1c, s_a, s_a, s_b);
    else XuiSetText(f1c, s_c, s_c, s_d);
    f34 = 0;
}
