// STATUS: MATCH
// DOES: [Menus] Shows the help text that belongs to the chosen list entry.
// NAME: CXUIBaseScene::ShowItemHelpText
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
int __stdcall Send(void* h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ReadPairOutViaHandle(void* h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
int __stdcall XuiGetText(void* h, const wchar_t** out);
int __stdcall XuiSetText(void* h, const wchar_t* a, const wchar_t* b, const wchar_t* c);
extern "C" __declspec(dllimport) int __cdecl Crt_swprintf(wchar_t* buf, const wchar_t* fmt, ...);
extern const wchar_t s_fmt[];
struct Obj { char pad[0x1c]; void* f1c; void* f20; void Obj_SetIndexedName(void* h); };
// FUNCTION: 00427cc0
void Obj::Obj_SetIndexedName(void* h) {
    int i = Wrap_ReadPairOutViaHandle(h, 0);
    if (i >= 0) { const wchar_t* text = 0; XuiGetText(h, &text);
    if (text) { wchar_t buf[64]; Crt_swprintf(buf, s_fmt, text, i + 1);
    XuiSetText(f1c, buf, buf, buf); XuiSetText(f20, buf, buf, buf); } }
}
