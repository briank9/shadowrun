// STATUS: MATCH
// DOES: [Menus] Takes over a value that was chosen in the video settings.
// NAME: CSettings_Video::OnSelectionChanged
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
static __declspec(noinline) int Wrap_ReadOutViaHandleC(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
int __stdcall XuiIsFocused(int h);
struct Pair { int a; int b; };
struct Arr { int x; Pair* p; };
struct Tbl { int f0; Arr a4; int fc; int f10; Arr a14; };
extern Tbl* g_tbl;
inline bool IsZero(const int& h) { return Wrap_ReadOutViaHandleC(h, 0) == 0; }
struct Base { int f427990(int id, int* b, int* h); void Obj_SetIndexedName(int id); };
struct CSettings_Video : Base { char pad[0x58]; int f58; int f5c; char pad60[0x74 - 0x60]; int f74; int f78;
    void f434dc0(int a, int b, bool c); int vf0A(int id, int* b, int* h); };
// FUNCTION: 00434f80
int CSettings_Video::vf0A(int id, int* b, int* h) {
    if (XuiIsFocused(f5c)) {
        Obj_SetIndexedName(id);
        *h = 1;
    }
    if (id == f5c) f434dc0(f74, f78, *b == 0);
    if (id == f58) {
        bool z = IsZero(f5c); const bool& rz = z;
        Arr* a = rz ? &g_tbl->a4 : &g_tbl->a14;
        int i = *b;
        f74 = a->p[i].a;
        f78 = a->p[i].b;
    }
    if (*h == 0) f427990(id, b, h);
    return 0;
}
