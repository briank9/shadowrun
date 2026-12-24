// STATUS: MATCH
// DOES: [Menus] Sets up the public lobby and the text of its team button.
// NAME: CPublicLobby::OnInit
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
static __declspec(noinline) int Wrap_InitValueAInvoke(int v, int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
static __declspec(noinline) int Xui_ResolveAndQueryObject(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}
struct Data_2 {
    int f0;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_CtorPtrFieldAInvoke(int v, int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    return Send(h, &m);
}
struct CPublicLobby;
struct Mgr { void SetActiveView(CPublicLobby* s, int a, int b); };
extern Mgr* g_mgr;
extern CPublicLobby* g_cur;
struct Cfg { char pad[0x20]; unsigned f20; };
extern Cfg* g_cfg;
extern char g_63e8, g_ebec, g_ebf6;
extern unsigned char g_sel;
extern const wchar_t t810[], t800[], t7f0[], t7e0[], t7d8[], t7d4[], t7cc[], t7c4[];
void Lock_Enter();
void Lock_Leave();
extern "C" void __cdecl Err_Report3(int code, int x, unsigned v);
struct Base { void f42b1e0(int a, int b); };
struct CPublicLobby : Base { char pad[0x2c]; unsigned f2c; char pad30[0x48 - 0x30]; int f48; int f4c; char pad50[0x35118 - 0x50]; int f35118; int f3511c; char pad35120[0x35190 - 0x35120]; char f35190; char f35191; char pad35192[2]; int f35194; int f35198;
    int vf02(int a, int b); };
// FUNCTION: 0042ce70
int CPublicLobby::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f42b1e0(a, b);
    if (f2c >= 4) {
        if (g_cfg->f20 < 4) f2c = g_cfg->f20;
        else f2c = 4;
    }
    f35190 = 0;
    if (!g_63e8) {
        if (f2c < 4) Err_Report3(0x17, 0, *(volatile unsigned*)&f2c);
        f35190 = 1;
    }
    f35194 = -1;
    f35198 = -1;
    Wrap_CtorPtrFieldAInvoke(0, f35118);
    Wrap_InitValueAInvoke(0, f35118);
    Lock_Enter();
    if (!g_ebec && !g_ebf6) {
        Wrap_CtorPtrFieldAInvoke(1, f35118);
        Wrap_InitValueAInvoke(1, f35118);
        const wchar_t* t[11] = { t810, t800, t7f0, t810, t7e0, t810, t7d8, t7d4, t7cc, t7c4, t800 };
        Xui_ResolveAndQueryObject(f35118, (int)t[g_sel]);
    }
    Lock_Leave();
    f48 = f4c = f3511c;
    f35191 = 0;
    return 0;
}
