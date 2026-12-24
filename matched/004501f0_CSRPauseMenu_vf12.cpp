// STATUS: MATCH
// DOES: [Menus] Lets the player use the buy button of the pause menu only while buying is allowed.
// NAME: CSRPauseMenu::Update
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
static __declspec(noinline) int Wrap_GetFieldAfterReset(int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    return d.f0;
}
struct Data_1 {
    int f0;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p) {
    Rec_Init(self, 0x7d2);
    SetPtr(self, p, 0x4);
}
static __declspec(noinline) int Query_ReadCachedValue(int h) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d);
    Send(h, &m);
    return d.f0;
}
struct Data_2 {
    int f0;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreKindInvokeB(int h, int v) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    return Send(h, &m);
}
struct Pl { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual bool IsOn(void* u); };
extern Pl* g_pl;
struct Reg { void* f4eafc0(unsigned* p); };
extern Reg* g_reg;
struct CSRPauseMenu { char pad[0x2c]; unsigned f2c; char pad30[0x5c - 0x30]; int f5c; char pad60[0xc]; int f6c; void vf12(); };
static __forceinline void Sync(CSRPauseMenu* m, Pl* p) {
    if (p != 0 && m->f2c < 4) {
        void* u = g_reg->f4eafc0(&m->f2c);
        if (u) {
            bool on = p->IsOn(u);
            bool cur = Query_ReadCachedValue(m->f5c) == 1;
            if (on != cur) Wrap_StoreKindInvokeB(m->f5c, on);
        }
    }
}
// FUNCTION: 004501f0
void CSRPauseMenu::vf12() {
    if (Query_ReadCachedValue(f6c) && Wrap_GetFieldAfterReset(f6c)) {
        Wrap_StoreKindInvokeB(f5c, 0);
        return;
    }
    Sync(this, g_pl);
}
