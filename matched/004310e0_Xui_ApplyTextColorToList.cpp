// STATUS: MATCH
// DOES: [Menus] Gives the help text of the advanced match setup the text colour of the menu look.
// NAME: CPrivateMatch_Setup_Advanced::SetHelpTextColor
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
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x11);
    SetPtr(self, p, 0x4);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_GetHandleValue(int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    return d.f0;
}
struct Data_1 {
    int f0;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ObjResetStore2Invoke(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    return Send(h, &m);
}
struct PropVal { int type; int a, b, c, d; };
int __stdcall XuiGetObj(int h, int* out);
int __stdcall XuiFirstChild(int h, int* out);
int __stdcall XuiNextSibling(int h, int* out);
void __stdcall PropInit(PropVal* v);
void __stdcall PropClear(PropVal* v);
int __stdcall XuiGetPropId(int h, const wchar_t* name, int* id);
int __stdcall XuiGetProp(int h, int id, int idx, PropVal* v);
int __stdcall XuiSetProp(int h, int id, int idx, PropVal* v);
int __stdcall XuiApply(int h);
int __stdcall XuiSetText(int h, int v);
extern const wchar_t s_color[];
struct Menu { char pad[0x1c]; int f1c; char pad20[0x78 - 0x20]; int f78; void Xui_ApplyTextColorToList(); };
// FUNCTION: 004310e0
void Menu::Xui_ApplyTextColorToList() {
    int hr = 0;
    int root;
    XuiGetObj(f1c, &root);
    int child;
    XuiFirstChild(root, &child);
    while (child && !hr) {
        if (Wrap_GetHandleValue(child)) {
            PropVal v;
            int prop = 0;
            PropInit(&v);
            XuiGetPropId(child, s_color, &prop);
            XuiGetProp(child, prop, 0, &v);
            XuiGetPropId(f78, s_color, &prop);
            XuiSetProp(f78, prop, 0, &v);
            hr = XuiApply(child);
            PropClear(&v);
        }
        XuiNextSibling(child, &child);
    }
    XuiSetText(f78, hr);
    Wrap_ObjResetStore2Invoke(f1c, 0);
}
