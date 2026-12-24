// STATUS: MATCH
// DOES: [Menus] Refreshes the list of found matches and uses the small text in rows where the normal one is too long.
// NAME: CXUIMultiplayerSessionList::Refresh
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
    Rec_Init(self, 0x6);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Query_GetPairFromLookup(int h, float* a, float* b) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    int r = Send(h, &m);
    if (r < 0) return r;
    if (m.z8 == 0) return 0x80300011;
    *a = *(float*)&d.f0;
    *b = *(float*)&d.f4;
    return 0;
}
struct Data_1 {
    int f0;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ClearSetValueInvoke(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    return Send(h, &m);
}
struct Data_2 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ReadStoredValueViaHandle(int h, int v) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Data_3 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_3(TaggedRec* self, Data_3* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Xui_GetValueOrZero(int h) {
    TaggedRec m; Data_3 d;
    Helper_3(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct Data_4 {
    int f0;
    int f4;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper_4(TaggedRec* self, Data_4* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x7df);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->f10 = -1.0f;
}
static __declspec(noinline) int Xui_QueryValueByHandle(int h, int v) {
    TaggedRec m; Data_4 d;
    Helper_4(&m, &d, v, 0, 1);
    Send(Resolve(h), &m);
    return d.fc;
}
int __stdcall XuiGetObj(int h, int* out);
int __stdcall XuiFindChild(int h, const wchar_t* name, int* out);
struct Rect { float x, y, w, h; };
int __stdcall XuiGetRect(int h, int v, Rect* r);
extern const wchar_t s1[], s2[], s3[], s4[];
struct Table { char pad[0x58]; int f58; int Table_FindNameAndSelect(); int Class_RefreshMapButtonLabels(); };
// FUNCTION: 0042f630
int Table::Class_RefreshMapButtonLabels() {
    Table_FindNameAndSelect();
    for (int i = 0; i < Xui_GetValueOrZero(f58); i++) {
        int h = Wrap_ReadStoredValueViaHandle(f58, i);
        if (!h) continue;
        int root;
        XuiGetObj(h, &root);
        if (!root) continue;
        int c1, c2, c3, c4;
        XuiFindChild(root, s1, &c1);
        XuiFindChild(root, s2, &c2);
        XuiFindChild(root, s3, &c3);
        XuiFindChild(root, s4, &c4);
        if (!c1 || !c2 || !c3 || !c4) continue;
        Rect r;
        int v = Xui_QueryValueByHandle(f58, i);
        XuiGetRect(c1, v, &r);
        float a = 0.0f, b;
        Query_GetPairFromLookup(c1, &a, &b);
        bool ok;
        if ((double)r.w >= (double)a) ok = true; else ok = false;
        Wrap_ClearSetValueInvoke(c1, !ok);
        Wrap_ClearSetValueInvoke(c2, !ok);
        Wrap_ClearSetValueInvoke(c3, ok);
        Wrap_ClearSetValueInvoke(c4, ok);
    }
    return 0;
}
