// STATUS: 89.3% (score with tools/match/ltcg.py; LTCG needed: callees defined in-file so s.data stays in edi, &g_opt taken so g_opt reload follows the f8 store). Left: s zero store / EH state store scheduling around the f254 load
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern int g_sink;
void Ext(int); void ExtNT(int) throw();
__declspec(noinline) void __cdecl Rec_Fill(void* p, int zero, int n) { Ext(n); }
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
__declspec(noinline) int __stdcall Send(int h, TaggedRec* m) { Ext(h); return g_sink; }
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
struct StrBase { int data; StrBase() : data(0) {} };
struct Str : StrBase { ~Str() { if (data) { if (InterlockedDecrement((long*)(data - 4)) == 0) Mem_FreeOrRelease((void*)(data - 4), g_Mem_tag_refbuf); } } };
__declspec(noinline) void __cdecl Str_Format(Str* s, const wchar_t* fmt, ...) { s->data = (int)fmt; Ext(0); }
extern const wchar_t s_fmt[];
__declspec(noinline) int __stdcall XuiSetText4(int h, int a, int b, int c) { Ext(h); return 0; }
struct Vec { int al; int* first; int* last; int* end; };
extern Vec* g_vec;
struct Sub { __declspec(noinline) Vec* f43c0f0(int* p) { Ext(0); return g_vec; } };
struct Opt { int f0; int f4; char pad8[0x20c - 8]; Sub s20c; char pad210[0x21c - 0x210]; int* f21c; char pad220[0x254 - 0x220]; int* f254; char pad258[0x27c - 0x258]; int f27c; char f280; __declspec(noinline) void f43c540(int i, int z) { ExtNT(i + z); }
    int Count(int k) { if (!f280) return 0; Vec* v = s20c.f43c0f0(&f21c[k]); return v->first == 0 ? 0 : v->last - v->first; } };
extern Opt* g_opt;
struct Lst { int f0; int f4; int f8; void Update(int i); };
extern Lst* g_lst;
__forceinline int Count(Opt* o, int k) { if (!o->f280) return 0; int* key = &o->f21c[k]; Vec* v = o->s20c.f43c0f0(key); return v->first == 0 ? 0 : v->last - v->first; }
struct CMapListPref { int vf03(int id, int* sel, int* h); };
__forceinline void Lst::Update(int i) {
    f8 = i;
    Wrap_InitPairInvoke(f4, 0, Count(g_opt, i));
    Wrap_StoreDwordInvokeD(f4, 0);
    Wrap_StoreDwordInvokeE(f4, 0);
}
// FUNCTION: 0043cc90
int CMapListPref::vf03(int id, int* sel, int* h) {
    int i = *sel;
    g_opt->f43c540(i, 0);
    int v = g_opt->f254[i];
    Str s;
    Str_Format(&s, s_fmt, v);
    XuiSetText4(g_opt->f27c, s.data, s.data, s.data);
    g_lst->Update(i);
    return 0;
}
void OtherCaller(int h, int a, int b) { Wrap_InitPairInvoke(h, a, b); Wrap_StoreDwordInvokeD(h, a); Wrap_StoreDwordInvokeE(h, b); }
Opt** AddrOpt() { return &g_opt; }
