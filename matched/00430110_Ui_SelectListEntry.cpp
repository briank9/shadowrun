// STATUS: MATCH
// DOES: [Menus] Shows the map that is under the mouse or chosen in the map list.
// NAME: CMapList::ShowMapOfItem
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
static __declspec(noinline) int Xui_GetControlValuePair(int h, int* out) {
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
struct Ctl { int f0; int f4; };
extern Ctl* g_lobby;
struct Entry { char b[0x78]; };
extern Entry g_entries[];
struct Sc { char pad[0x74]; int f74; };
extern Sc* g_sc;
extern int g_sel;
struct Book { void f744940(int i, int* p); };
struct Sys { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual Book* GetBook(); };
extern Sys* g_sys;
int __stdcall XuiIsVisible(int h);
int __stdcall XuiSetText(int h, Entry* a, Entry* b, Entry* c);
struct Menu { int f0; int f4; int Ui_SelectListEntry(int v, bool b, int c); };
// FUNCTION: 00430110
int Menu::Ui_SelectListEntry(int v, bool b, int c) {
    int i;
    if (g_lobby && XuiIsVisible(g_lobby->f4)) {
        i = Xui_GetControlValuePair(f4, 0);
    } else if (b) {
        for (i = 0; i < Unk_GetClampedValue_0042fe40(f4); i++)
            if (v == Wrap_ReadStoredValueViaHandleB(f4, i)) goto found;
        return 0;
    } else {
        i = Xui_GetControlValuePair(f4, 0);
    }
found:
    if (i != -1) {
        XuiSetText(g_sc->f74, &g_entries[i], &g_entries[i], &g_entries[i]);
        Book* bk = g_sys->GetBook();
        bk->f744940(i, &g_sel);
    }
    return 0;
}
