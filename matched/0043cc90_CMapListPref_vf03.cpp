// STATUS: 22.7% edi=0 const reused as string data; extra ebx save not reproduced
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
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_StoreDwordInvokeD(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 {
    int f0;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreDwordInvokeE(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    return Send(h, &m);
}
struct Data_2 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_InitPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v0, v1);
    return Send(h, &m);
}
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_Mem_tag_refbuf;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
struct Str { int data; Str() : data(0) {} ~Str() { if (data) { if (InterlockedDecrement((long*)(data - 4)) == 0) Mem_FreeOrRelease((void*)(data - 4), g_Mem_tag_refbuf); } } };
extern "C" void __cdecl Str_Format(Str* s, const wchar_t* fmt, ...);
extern const wchar_t s_fmt[];
int __stdcall XuiSetText4(int h, int a, int b, int c);
struct Vec { int al; int* first; int* last; int* end; };
struct Sub { Vec* f43c0f0(int* p); };
struct Opt { int f0; int f4; char pad8[0x20c - 8]; Sub s20c; char pad210[0x21c - 0x210]; int* f21c; char pad220[0x254 - 0x220]; int* f254; char pad258[0x27c - 0x258]; int f27c; char f280; void f43c540(int i, int z); };
extern Opt* g_opt;
struct Lst { int f0; int f4; int f8; };
extern Lst* g_lst;
inline int Count(Opt* o, int k) { if (!o->f280) return 0; Vec* v = o->s20c.f43c0f0(&o->f21c[k]); return v->first == 0 ? 0 : v->last - v->first; }
struct CMapListPref { int vf03(int id, int* sel, int* h); };
// FUNCTION: 0043cc90
int CMapListPref::vf03(int id, int* sel, int* h) {
    int i = *sel;
    Str s;
    g_opt->f43c540(i, s.data);
    Str_Format(&s, s_fmt, g_opt->f254[i]);
    XuiSetText4(g_opt->f27c, s.data, s.data, s.data);
    Lst* m = g_lst;
    m->f8 = i;
    Wrap_InitPairInvoke(m->f4, 0, Count(g_opt, i));
    Wrap_StoreDwordInvokeD(m->f4, 0);
    Wrap_StoreDwordInvokeE(m->f4, 0);
    return 0;
}
