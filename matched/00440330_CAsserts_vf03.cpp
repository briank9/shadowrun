// STATUS: MATCH
// DOES: [Menus] Handles the buttons of an alert and sends OK or cancel to the screen that asked.
// NAME: CAsserts::OnPress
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

struct Data {
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7ec);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall XuiFnD(int h, int id);
void Global_Refresh();
extern char g_flag1942c79;
struct Obj {
    int Handle(int a, int b, int* c);
    void SetState(int s, int z);
    void SetAlpha(int v);
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    int h4; int f8; int fc; int pad10[17]; int f54; int f58; int pad5c[4]; int f6c; int f70; int f74; int f78;
    int f7c; int f80; int f84; char f88; char pad89[7]; char f90;
    int CAsserts_vf03(int a, int b, int* c);
};
// FUNCTION: 00440330 ?CAsserts_vf03@Obj@@QAEHHHPAH@Z
int Obj::CAsserts_vf03(int a, int b, int* c) {
    if (a == f74 || a == f6c || a == f78 || a == f80) {
        if (f54 == 0x37) g_flag1942c79 = 1;
        f84 = 1;
    } else if (a == f70 || a == f7c || a == fc) {
        f84 = 2;
    }
    if (f84 != 0) {
        Global_Refresh();
        SetState(f54, 0);
        v20();
        SetAlpha(0xff);
        int h = f58;
        if (h) {
            TaggedRec m; Data d;
            Helper(&m, &d, f84);
            Send(h, &m);
        }
        f88 = 1;
    }
    if (a == f7c || a == f78) *c = 1;
    if (*c && f90) {
        XuiFnD(h4, 0xa448);
        f90 = 0;
    }
    return Handle(a, b, c);
}
