// STATUS: MATCH
// DOES: [Menus] Shows the map that is under the mouse in the list of preferred maps.
// NAME: CMapListPref::ShowMapOfItem
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
__declspec(noalias) extern void __cdecl Rec_Fill(void* p, int zero, int n);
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
__declspec(noalias) int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_StoreDwordInvokeD(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ReadStoredValueViaHandleC(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Data_2 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Unk_GetClampedValue_004380F0(int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct Data_3 {
    int f0;
};
static __declspec(noinline) void Helper_3(TaggedRec* self, Data_3* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreDwordInvokeE(int h, int v) {
    TaggedRec m; Data_3 d;
    Helper_3(&m, &d, v);
    return Send(h, &m);
}
struct Data_4 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_4(TaggedRec* self, Data_4* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_InitPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_4 d;
    Helper_4(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Data_5 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_5(TaggedRec* self, Data_5* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
static __declspec(noinline) int Wrap_ZeroStructReadOut(int h, int* out) {
    TaggedRec m; Data_5 d;
    Helper_5(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
extern "C" __declspec(dllimport) __declspec(noalias) long __stdcall InterlockedDecrement(long volatile*);
__declspec(noalias) void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
struct WS {
    wchar_t* s;
    WS() : s(0) {}
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    __forceinline ~WS() { if (s != 0) { if (InterlockedDecrement((long*)(s - 2)) == 0) Free(s - 2); } }
};
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);
extern const wchar_t s_fmt[];
__declspec(noalias) int __stdcall Handle_FindSlotForValue(int h);
__declspec(noalias) int __stdcall Xui_SetRangeChecked(int h, const wchar_t* a, const wchar_t* b, const wchar_t* c);

struct Vec {
    int alloc; int* first; int* last; int* end;
    unsigned int size() const { if (first == 0) return 0; return last - first; }
};
struct StrMap {
    __declspec(noalias) Vec& operator[](const wchar_t* const& k);
};
struct Game {
    char pad0[0x20c];
    StrMap map;          // 0x20c
    char pad1[0x21c - 0x210];
    const wchar_t** keys; // 0x21c
    char pad2[0x254 - 0x220];
    const wchar_t** names; // 0x254
    char pad3[0x27c - 0x258];
    int h27c;            // 0x27c
    bool flag;           // 0x280
    __declspec(noalias) void PrivateMatch_ShowGameTypeHelp(int idx, int sub);   // 0x43c540
};
extern Game* g_game;

inline int Count(Game* o, int k) { if (!o->flag) return 0; const wchar_t** q = o->keys + k; Vec& v = o->map[*q]; return v.first == 0 ? 0 : v.last - v.first; }

struct Lst {
    int f0; int f4; int f8;
    __forceinline void SetIndex(int i) {
        f8 = i;
        int n = Count(g_game, i);
        Wrap_InitPairInvoke(f4, 0, n);
        Wrap_StoreDwordInvokeD(f4, 0);
        Wrap_StoreDwordInvokeE(f4, 0);
    }
};
extern Lst* g_lst;

__forceinline void LoadEntry(int idx)
{
    g_game->PrivateMatch_ShowGameTypeHelp(idx, 0);
    WS s;
    FormatWideStringAlloc(&s, s_fmt, g_game->names[idx]);
    Xui_SetRangeChecked(g_game->h27c, s.s, s.s, s.s);
    g_lst->SetIndex(idx);
}

struct Scene {
    int vt;
    int h;
    __forceinline int FindIndex(int id) {
        for (int i = 0; i < Unk_GetClampedValue_004380F0(h); i++)
            if (id == Wrap_ReadStoredValueViaHandleC(h, i)) return i;
        return -1;
    }
    int SelectAndLoadEntry(int id, bool search, int unused);
};

// FUNCTION: 0043cdc0
int Scene::SelectAndLoadEntry(int id, bool search, int unused)
{
    int idx;
    if (g_lst != 0 && Handle_FindSlotForValue(g_lst->f4) != 0)
        idx = Wrap_ZeroStructReadOut(h, 0);
    else if (search)
        idx = FindIndex(id);
    else
        idx = Wrap_ZeroStructReadOut(h, 0);
    if (idx != -1) LoadEntry(idx);
    return 0;
}
