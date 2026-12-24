// STATUS: MATCH
// DOES: [Menus] Updates the numbers of matches found, contacted and rejected during the search.
// NAME: CPublicMatch_Connecting::UpdateSearchTexts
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
static __declspec(noinline) int Wrap_StoreDwordInvokeC(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
extern "C" __declspec(dllimport) int __cdecl Crt_wcscmp(const wchar_t* a, const wchar_t* b);
void w__itow_s(int value, wchar_t* buffer, int radix);
int __stdcall XuiGetObj2(int h, void* out);
int __stdcall XuiSetText(int h, const wchar_t* t);
extern const wchar_t s_end[];
struct Stats { char f0; int f739150(); int f739170(); unsigned f739190(); };
extern Stats g_stats;
struct Ent { const wchar_t* name; int a, b, c; };
struct List { char pad[0x24]; Ent* f24; int f28; char pad2c[0x40 - 0x2c]; int f40; };
struct Search { int f0; int f4; char pad8[0x35134 - 8]; int f35134, f35138, f3513c, f35140, f35144, f35148; void Search_HandleEndSearching(); };
// FUNCTION: 00437660
void Search::Search_HandleEndSearching() {
    List* o;
    wchar_t buf[260];
    XuiGetObj2(f4, &o);
    if (!o || o->f40 > o->f28 || o->f40 < 1) return;
    bool done = Crt_wcscmp(o->f24[o->f40 - 1].name, s_end) == 0;
    Wrap_StoreDwordInvokeC(f35134, done);
    Wrap_StoreDwordInvokeC(f35138, done);
    Wrap_StoreDwordInvokeC(f3513c, done);
    Wrap_StoreDwordInvokeC(f35140, done);
    Wrap_StoreDwordInvokeC(f35144, done);
    Wrap_StoreDwordInvokeC(f35148, done);
    if (done && g_stats.f0) {
        int a = g_stats.f739150();
        int b = g_stats.f739170();
        unsigned c = g_stats.f739190();
        if (c > 0) c--;
        w__itow_s(a, buf, 10);
        XuiSetText(f35138, buf);
        w__itow_s(b, buf, 10);
        XuiSetText(f35140, buf);
        w__itow_s(c, buf, 10);
        XuiSetText(f35148, buf);
    }
}
