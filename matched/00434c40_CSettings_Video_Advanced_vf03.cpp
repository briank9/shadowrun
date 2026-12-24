// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the advanced video settings.
// NAME: CSettings_Video_Advanced::OnPress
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
struct Tag { int v; };
inline Tag T4() { Tag t; t.v = 4; return t; }
void Err_Report3(int code, int x, Tag t);
extern "C" void __cdecl Ui_Notify4(int code, void* p, int sz, int n);
struct Base { void f4277f0(); void f4277d0(); int f4285b0(int id, int a, int* h); };
struct CSettings_Video_Advanced : Base { int f0, f4, f8, fc, f10, f14, f18; char pad1c[0x26 - 0x1c]; char f26; char pad27[0x2c - 0x27]; int f2c; char pad30[0x54 - 0x30]; int f54, f58, f5c, f60, f64, f68; char f6c[0x84 - 0x6c]; char f84, f85, f86, f87, f88; char pad89[3]; int f8c;
    bool f4346a0(); int vf03(int id, int a, int* h); };
// FUNCTION: 00434c40
int CSettings_Video_Advanced::vf03(int id, int a, int* h) {
    int r = 1;
    if (id == fc) f4277f0(); else f4277d0();
    if (id == fc) {
        switch (Wrap_ReadOutViaHandleC(f64, 0)) {
        case 0: f8c = 0; break;
        case 1: f8c = 2; break;
        case 2: f8c = 4; break;
        case 3: f8c = 6; break;
        case 4: f8c = 9; break;
        case 5: f8c = 0xc; break;
        }
        f84 = Wrap_ReadOutViaHandleC(f54, 0) == 0;
        f85 = Wrap_ReadOutViaHandleC(f58, 0) == 0;
        f86 = Wrap_ReadOutViaHandleC(f5c, 0) == 0;
        f87 = Wrap_ReadOutViaHandleC(f60, 0) == 0;
        f88 = Wrap_ReadOutViaHandleC(f68, 0) == 0;
        if (f4346a0()) {
            Ui_Notify4(0x15, f6c, 0x28, f2c);
            Ui_Notify4(0x16, 0, 0, f2c);
        }
    }
    if (id == f18) {
        Err_Report3(0x24, 1, T4());
        f26 = 1;
        *h = 1;
        r = 0;
    } else {
        if (!*h) return f4285b0(id, a, h);
    }
    return r;
}
