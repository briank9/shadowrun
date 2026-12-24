// STATUS: MATCH
// DOES: [Menus] Finds the map that the player clicked and takes it over.
// NAME: CMapList::OnItemClicked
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
struct Data_3 {
    int f0;
};
static __declspec(noinline) void Helper_3(TaggedRec* self, Data_3* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ObjResetSetInvoke(int h, int v) {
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
static __declspec(noinline) int Wrap_ObjResetPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_4 d;
    Helper_4(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Lst { int f0; int f4; };
extern Lst* g_316c;
extern Lst* g_3170;
struct Scr { char pad[0x4]; int f4; char pad8[0x5c - 8]; int f5c; int f60; int f427780(int v); void f427ca0(int h); };
extern Scr* g_3168;
struct Mgr { char pad[0xb4]; char fb4; };
extern Mgr* g_mgr;
struct Cfg { char pad[0x2d0]; int f2d0; };
extern Cfg* g_cfg;
extern int g_76b0;
extern int g_ids[];
extern "C" void __cdecl Game_SetMode(int v);
void __stdcall XuiB(int v);
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct Selector { int f0; int f4; int Selector_FindAndActivate(int v, int a, int* out); };
// FUNCTION: 00430860
int Selector::Selector_FindAndActivate(int v, int a, int* out) {
    for (int i = 0; i < Unk_GetClampedValue_0042fe40(g_316c->f4); i++) {
        if (v == Wrap_ReadStoredValueViaHandleB(g_316c->f4, i)) {
            if (i >= 0) {
                Wrap_ZeroSetValueInvoke(f4, i);
                int md = g_76b0;
                if (md == 1) {
                    Game_SetMode(g_ids[i]);
                    g_mgr->fb4 = 1;
                    int c = g_cfg->f2d0; g_3168->f427780(c ? c : c);
                    { int* o = out; *(o ? o : o) = 1; }
                    return 0;
                }
                int* ph = &g_3170->f4;
                Wrap_ObjResetPairInvoke(*ph, 0, md);
                Wrap_ZeroSetValueInvoke(*ph, 0);
                Wrap_ObjResetSetInvoke(*ph, 0);
                XuiB(Wrap_ReadStoredValueViaHandleB(g_3170->f4, 0));
                Scr* s = g_3168;
                XuiSel(s->f4, s->f5c, s->f5c, s->f60, 0, 0);
                g_3168->f427ca0(g_3170->f4);
                *out = 1;
            }
            return 0;
        }
    }
    return 0;
}
