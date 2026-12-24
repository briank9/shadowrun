// STATUS: MATCH
// DOES: [Menus] Chooses the same match again after the list of found matches was refreshed.
// NAME: CXUIMultiplayerSessionList::RestoreSelection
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
static __declspec(noinline) int Wrap_ReadOutPairViaHandle(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_PairStructInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Data1_2 {
    int f0;
};
static __declspec(noinline) void Helper1_2(TaggedRec* self, Data1_2* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2_2 {
    int f0;
};
static __declspec(noinline) void Helper2_2(TaggedRec* self, Data2_2* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int CallA_2(int h, int v) {
    TaggedRec m; Data1_2 d;
    Helper1_2(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int CallB_2(int h, int v) {
    TaggedRec m; Data2_2 d;
    Helper2_2(&m, &d, v);
    return Send(h, &m);
}
int GetFirst_2(int h);
int GetCount_2(int h);
static __declspec(noinline) int InRange_2(int h, int idx) {
    int first = GetFirst_2(h);
    int cnt = GetCount_2(h);
    if (idx >= 0 && first >= 0 && cnt > 0 && idx >= first && idx < cnt + first) return 1;
    return 0;
}
static __declspec(noinline) int Probe_InvokeFallbackChainA(int h, int v) {
    int r = CallA_2(h, v);
    if (r < 0) return r;
    if (!InRange_2(h, v)) return CallB_2(h, v);
    return r;
}
struct Rec { char flag; char pad; char name[8]; };
extern Rec g_recs[];
struct Ent { wchar_t name[0x20c]; };
extern Ent g_ents[];
extern int g_count;
extern bool g_anyFlag;
extern char g_key[];
extern wchar_t g_wkey[];
extern "C" int __cdecl Key_Compare(const char* a, const char* b, int n);
inline bool KeyEq(Rec* r) { return Key_Compare(r->name, g_key, 8) == 0; }
struct Table { char pad[0x58]; int f58; void f42f280(); int Table_FindNameAndSelect(); };
// FUNCTION: 0042f530
int Table::Table_FindNameAndSelect() {
    int cur = Wrap_ReadOutPairViaHandle(f58, 0);
    int found = -1;
    Wrap_PairStructInvoke(f58, 0, g_count);
    for (int i = 0; i < g_count; i++) {
        Rec* r = &g_recs[i];
        bool ok = r->flag ? g_anyFlag : KeyEq(r);
        if (ok && wcscmp(g_ents[i].name, g_wkey) == 0) { found = i; break; }
    }
    if (cur != found) Probe_InvokeFallbackChainA(f58, found);
    f42f280();
    return 0;
}
