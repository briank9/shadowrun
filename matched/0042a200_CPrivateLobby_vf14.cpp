// STATUS: MATCH
// DOES: [Menus] Chooses the help text of the private lobby that fits the ready state of the players.
// NAME: CPrivateLobby::UpdateHelpText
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
static __declspec(noinline) int Lookup_ReadOutByHandle_00429cb0(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
int __stdcall XuiSetText4(int h, const wchar_t* a, const wchar_t* b, const wchar_t* c);
extern const wchar_t sA1[], sA2[], sB1[], sB2[], sC1[], sC2[], sD1[], sD2[], sE1[], sE3[];
extern char g_63dd;
inline int Read2(int h, int& t) { return Lookup_ReadOutByHandle_00429cb0(h, &t); }
struct Ent { union { char r[5][16]; struct { char d[0x50]; unsigned char f50; }; }; };
struct CPrivateLobby { char pad[0x1c]; int f1c; char pad20[0x34 - 0x20]; char f34; char pad35[0x35148 - 0x35]; int f35148; int f3514c; Ent* f35150; Ent* f35154; void vf14();
    void Show(const wchar_t* a, const wchar_t* b, const wchar_t* c) { XuiSetText4(f1c, a, b, c); f34 = 0; } };
// FUNCTION: 0042a200
void CPrivateLobby::vf14() {
    int tmp;
    int a = Read2(f35148, tmp);
    int k = Read2(f3514c, tmp);
    Ent* e; int idx;
    if (a == k) {
        if (a == -1) return;
        e = f35150; idx = a;
    } else if (a != -1) {
        e = f35150; idx = a;
    } else {
        e = f35154; idx = k;
    }
    if (!e) return;
    int n = e->f50;
    if (e->r[n + 3][idx]) {
        if (e->r[n + 1][idx]) XuiSetText4(f1c, sA2, sA2, sA1);
        else XuiSetText4(f1c, sB2, sB2, sB1);
    } else if (e->r[n + 1][idx]) {
        if (g_63dd) XuiSetText4(f1c, sC2, sC2, sC1);
        else XuiSetText4(f1c, sD2, sD2, sD1);
    } else {
        XuiSetText4(f1c, sE3, sD2, sE1);
    }
    f34 = 0;
}
