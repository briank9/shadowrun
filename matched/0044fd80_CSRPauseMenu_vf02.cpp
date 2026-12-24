// STATUS: MATCH
// DOES: [Menus] Sets up the pause menu.
// NAME: CSRPauseMenu::OnInit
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
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_StoreKindInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct CSRPauseMenu;
extern CSRPauseMenu* g_cur;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[], s7[], s8[], s9[], s10[];
void __stdcall XuiB(int v);
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CSRPauseMenu : Base { char pad[0x24]; char f24; char pad25[0x48 - 0x25]; int f48; char pad4c[0x58 - 0x4c]; int f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c; int vf02(int a, int b); };
// FUNCTION: 0044fd80
int CSRPauseMenu::vf02(int a, int b) {
    g_cur = this;
    f24 = 1;
    f427b20(s1, &f58);
    f427b20(s2, &f5c);
    f427b20(s3, &f60);
    f427b20(s4, &f64);
    f427b20(s5, &f68);
    f427b20(s6, &f6c);
    f427b20(s7, &f70);
    f427b20(s8, &f74);
    f427b20(s9, &f78);
    f427b20(s10, &f7c);
    Wrap_StoreKindInvoke(f74, 0);
    Wrap_StoreKindInvoke(f7c, 0);
    Wrap_StoreKindInvoke(f78, 0);
    f48 = 0;
    XuiB(0);
    return f4281e0(a, b);
}
