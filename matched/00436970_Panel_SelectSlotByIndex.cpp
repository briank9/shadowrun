// STATUS: MATCH
// DOES: [Menus] Shows picture and text of the training chapter under the mouse.
// NAME: CTrainingMapList::ShowChapter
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
static __declspec(noinline) int Lookup_ReadOutViaHandle_004352e0(int h, int* out) {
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
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ReadAssignedValue(int h, int v) {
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
static __declspec(noinline) int Query_GetIntOrZeroB(int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_Mem_tag_refbuf;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
struct Str { int data; Str() : data(0) {} ~Str() { if (data) { if (InterlockedDecrement((long*)(data - 4)) == 0) Mem_FreeOrRelease((void*)(data - 4), g_Mem_tag_refbuf); } } };
bool Str_FromInt(Str* s, int v);
int __stdcall XuiSetText4(int h, int a, int b, int c);
int __stdcall XuiIsVisible(int h);
struct Entry { char d[0x78]; };
extern Entry g_entries[];
extern int g_maps[];
struct Lst { int f0; int f4; int f8; };
extern Lst* g_lst;
struct Pane { char pad[0x5c]; int f5c; int f60; };
extern Pane* g_pane;
struct Panel { int f0; int f4; int Panel_SelectSlotByIndex(int id, bool flag, int x); __forceinline int FindSlot(int id) { for (int i = 0; i < Query_GetIntOrZeroB(f4); i++) if (id == Wrap_ReadAssignedValue(f4, i)) return i; return -1; } };
// FUNCTION: 00436970
int Panel::Panel_SelectSlotByIndex(int id, bool flag, int x) {
    int i;
    if (g_lst && XuiIsVisible(g_lst->f4))
        i = Lookup_ReadOutViaHandle_004352e0(f4, 0);
    else if (flag)
        i = FindSlot(id);
    else
        i = Lookup_ReadOutViaHandle_004352e0(f4, 0);
    if (i != -1) {
        Entry* e = &g_entries[i];
        int map = g_maps[i];
        XuiSetText4(g_pane->f5c, (int)e, (int)e, (int)e);
        Str s;
        Str_FromInt(&s, map);
        XuiSetText4(g_pane->f60, s.data, s.data, s.data);
    }
    return 0;
}
