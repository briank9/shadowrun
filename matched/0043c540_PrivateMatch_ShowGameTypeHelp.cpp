// STATUS: MATCH
// DOES: [Menus] Shows the picture and text that belong to a match type in the public match preferences.
// NAME: CPublicMatch_Preferences::ShowGameTypeHelp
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
static __declspec(noinline) int Wrap_InitFieldInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Info { char pad[0x20]; const wchar_t* f20; };
struct Book { Info* f744dc0(__int64* key); };
struct Sys { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual Book* GetBook(); };
extern Sys* g_sys;
extern char g_busy;
int __stdcall XuiGetObj(int h, int* out);
int __stdcall XuiFindChild(int h, const wchar_t* name, int* out);
extern const wchar_t s1[], s2[], s3[], s4[];
struct Vec { int al; int* first; int* last; int* end; };
struct Sub { Vec* f43c0f0(int* p); };
struct Opt { char pad[0x1c]; int f1c; char pad20[0x20c - 0x20]; Sub s20c; char pad210[0x21c - 0x210]; int* f21c; void PrivateMatch_ShowGameTypeHelp(int idx, int sub); };
// FUNCTION: 0043c540
void Opt::PrivateMatch_ShowGameTypeHelp(int idx, int sub) {
    if (g_busy) return;
    int* q = &f21c[idx];
    int mode = s20c.f43c0f0(q)->first[sub];
    Book* b = g_sys->GetBook();
    __int64 key = mode;
    Info* inf = b->f744dc0(&key);
    int root = 0;
    XuiGetObj(f1c, &root);
    if (!root) return;
    XuiFindChild(root, s1, &sub);
    Wrap_InitFieldInvoke(root, 0);
    XuiFindChild(root, s2, &sub);
    Wrap_InitFieldInvoke(root, 0);
    XuiFindChild(root, s3, &sub);
    Wrap_InitFieldInvoke(root, 0);
    XuiFindChild(root, s4, &sub);
    Wrap_InitFieldInvoke(root, 0);
    XuiFindChild(root, inf->f20, &sub);
    Wrap_InitFieldInvoke(root, 1);
}
