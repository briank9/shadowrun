// STATUS: MATCH
// DOES: [Menus] Finds the match type that the player clicked and takes it over.
// NAME: CGameTypeList::OnItemClicked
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
static __declspec(noinline) int Wrap_ZeroSetValueInvoke(int h, int v) {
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
static __declspec(noinline) int Wrap_ReadStoredValueViaHandleB(int h, int v) {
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
static __declspec(noinline) int Unk_GetClampedValue_0042fe40(int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
extern int g_tbl[];
extern "C" void __cdecl Ui_Apply(int v);
struct Mgr { char pad[0xb4]; char fb4; };
extern Mgr* g_mgr;
struct Sc { void f427780(int v); };
extern Sc* g_sc;
struct Ctl { int f0; int f4; };
extern Ctl* g_list;
struct Menu { int f0; int f4; int Menu_FindAndSelectEntry(int v, int a, int* out); };
// FUNCTION: 00430230
int Menu::Menu_FindAndSelectEntry(int v, int a, int* out) {
    for (int i = 0; i < Unk_GetClampedValue_0042fe40(g_list->f4); i++) {
        if (v == Wrap_ReadStoredValueViaHandleB(g_list->f4, i)) {
            if (i >= 0) {
                Wrap_ZeroSetValueInvoke(f4, i);
                Ui_Apply(g_tbl[i]);
                g_mgr->fb4 = 1;
                g_sc->f427780(0xff);
                *out = 1;
            }
            return 0;
        }
    }
    return 0;
}
