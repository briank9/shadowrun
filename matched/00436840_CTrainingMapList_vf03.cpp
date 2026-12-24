// STATUS: MATCH
// DOES: [Menus] Shows the chosen training chapter and its match types.
// NAME: CTrainingMapList::OnSelectionChanged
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
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_PairStoreInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Data1_1 {
    int f0;
};
static __declspec(noinline) void Helper1_1(TaggedRec* self, Data1_1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2_1 {
    int f0;
};
static __declspec(noinline) void Helper2_1(TaggedRec* self, Data2_1* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int CallA_1(int h, int v) {
    TaggedRec m; Data1_1 d;
    Helper1_1(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB_1(int h, int v) {
    TaggedRec m; Data2_1 d;
    Helper2_1(&m, &d, v);
    return Send(h, &m);
}
int GetFirst_1(int h);
int GetCount_1(int h);
static __declspec(noinline) int InRange_1(int h, int idx) {
    int first = GetFirst_1(h);
    int cnt = GetCount_1(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Init_ThreeStageSequenceB(int h, int v) {
    int r = CallA_1(h, v);
    if (r < 0) return r;
    if (!InRange_1(h, v)) return CallB_1(h, v);
    return r;
}
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_Mem_tag_refbuf;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
inline void FreeBuf(void* p) { Mem_FreeOrRelease(p, g_Mem_tag_refbuf); }
struct Str { int data; Str() : data(0) {} ~Str() { if (data) { if (InterlockedDecrement((long*)(data - 4)) == 0) FreeBuf((void*)(data - 4)); } } };
bool Str_FromInt(Str* s, int v);
int __stdcall XuiSetText4(int h, int a, int b, int c);
struct Entry { char d[0x78]; };
extern Entry g_entries[];
extern int g_maps[];
struct Lst { int f0; int f4; int f8; };
extern Lst* g_lst;
struct Pane { char pad[0x5c]; int f5c; int f60; };
extern Pane* g_pane;
extern int g_76b0;
struct Key { int k; };
extern Key g_key;
struct Book { void f7449a0(int m, Key* k); };
struct Sys { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual Book* GetBook(); };
extern Sys* g_sys;
struct Base { int f427dc0(int id, int* sel, int* h); };
struct CTrainingMapList : Base { int vf03(int id, int* sel, int* h); };
// FUNCTION: 00436840
int CTrainingMapList::vf03(int id, int* sel, int* h) {
    int i = *sel;
    int map = g_maps[i];
    Lst* l0 = g_lst;
    Entry* e = &g_entries[i];
    l0->f8 = map;
    XuiSetText4(g_pane->f5c, (int)e, (int)e, (int)e);
    Str s;
    Str_FromInt(&s, map);
    XuiSetText4(g_pane->f60, s.data, s.data, s.data);
    Book* b = g_sys->GetBook();
    b->f7449a0(g_maps[i], &g_key);
    int* ph = &g_lst->f4;
    Wrap_PairStoreInvoke(*ph, 0, g_76b0);
    Init_ThreeStageSequenceB(*ph, 0);
    return f427dc0(id, sel, h);
}
