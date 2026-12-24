// STATUS: MATCH
// DOES: [Menus] Sets up the screen before a match with bots.
// NAME: CPreBotMatch::OnInit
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
static __declspec(noinline) int Wrap_SetFirstInvoke_0044e5e0(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct CPreBotMatch;
struct Mgr { void SetActiveView(CPreBotMatch* s, int a, int b); };
extern Mgr* g_mgr;
extern CPreBotMatch* g_cur;
extern const wchar_t s_name[];
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, void* p); };
struct CPreBotMatch : Base { int f0; int f4; int f8; int fc; int f10; int f14; char pad[0x54 - 0x18]; int f54; int vf02(int a, int b); };
// FUNCTION: 0044e630
int CPreBotMatch::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    int r = f4281e0(a, b);
    f427b20(s_name, &f54);
    Wrap_SetFirstInvoke_0044e5e0(f10, 0);
    Wrap_SetFirstInvoke_0044e5e0(f14, 0);
    return r;
}
