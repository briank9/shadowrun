// STATUS: MATCH
// DOES: [Menus] Sets up the statistics screen.
// NAME: CStats::OnInit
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
static __declspec(noinline) int Wrap_ClearStoreInvokeC(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}

struct Variant { int type; int pad; int value; int pad2[2]; };
void __stdcall Variant_ZeroTypeAndValue(Variant* p);
void __stdcall Variant_SetTypeThreeValue(Variant* v, int x);
void __stdcall Variant_ResetHandle(Variant* v);
int __stdcall Handle_LookupAndSetSize(int h, float w, float hgt);
unsigned __stdcall Xui_SetPropertyChecked(int h, float* v);
unsigned __stdcall Xui_ForwardToBf02Checked(int h, const wchar_t* s);
int __stdcall Xui_GetPropertyId(int h, const wchar_t* name, unsigned* outId);   // 0xb75693
int __stdcall Handle_ResolveAndWrite(int h, unsigned id, int idx, Variant* v);  // 0xb77cf1

struct CStats;
struct Mgr { void SetActiveView(CStats* s, int a, int b); };
extern Mgr* g_mgr;                     // 0x11b63d8
extern CStats* g_cur;                  // 0x11e5708
extern char g_11b63e8;
extern unsigned char g_lang;           // 0x1268cf8
extern const float g_w, g_h;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[], s7[], s8[], s9[], s10[], s11[], s12[], s13[], s14[], sTextStyle[];
extern const wchar_t t0[], t1[], t2[], t3[], t4[], t5[], t6[], t7[], t8[], t9[];

struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CStats : Base {
    char pad_0[0x18];
    int f18;
    char pad_1c[0x24 - 0x1c];
    char f24;
    char pad_25;
    char f26;
    char pad_27[0x48 - 0x27];
    int f48;
    char pad_4c[0x15a0 - 0x4c];
    char f15a0;
    char pad_15a1;
    char f15a2;
    char pad_15a3[0x15a8 - 0x15a3];
    int f15a8, f15ac, f15b0, f15b4, f15b8, f15bc, f15c0, f15c4, f15c8, f15cc, f15d0, f15d4, f15d8, f15dc;
    int vf02(int a, int b);
};

__forceinline void ApplyStyle(int& h, const wchar_t** tbl, unsigned li, unsigned id)
{
    Variant v;
    Variant_ZeroTypeAndValue(&v);
    Xui_GetPropertyId(h, sTextStyle, &id);
    Variant_SetTypeThreeValue(&v, 0x1000);
    Handle_ResolveAndWrite(h, id, 0, &v);
    Xui_ForwardToBf02Checked(h, tbl[li]);
    Variant_ResetHandle(&v);
}

// FUNCTION: 004416a0
int CStats::vf02(int a, int b)
{
    g_cur = this;
    f24 = 1;
    f15a2 = 0;
    g_mgr->SetActiveView(g_cur, 1, 0);
    f427b20(s1, &f15a8);
    f427b20(s2, &f15ac);
    f427b20(s3, &f15b0);
    f427b20(s4, &f15b8);
    f427b20(s5, &f15c0);
    f427b20(s6, &f15c8);
    f427b20(s7, &f15d0);
    f427b20(s8, &f15d4);
    f427b20(s9, &f15bc);
    f427b20(s10, &f15c4);
    f427b20(s11, &f15b4);
    f427b20(s12, &f15d8);
    f427b20(s13, &f15dc);
    f48 = f15a8;
    f26 = 1;
    f15a0 = 0;
    Wrap_ClearStoreInvokeC(f15b4, 0);
    Wrap_ClearStoreInvokeC(f15c0, 1);
    Handle_LookupAndSetSize(f15bc, g_w, g_h);
    float pos[3] = { 432.0f, 76.0f, 0.0f };
    Xui_SetPropertyChecked(f15bc, pos);
    Wrap_ClearStoreInvokeC(f15c8, 0);
    if (g_11b63e8 == 0)
        Wrap_ClearStoreInvokeC(f15d0, 0);
    Wrap_ClearStoreInvokeC(f15ac, 1);
    Wrap_ClearStoreInvokeC(f15b0, 0);
    int r = f4281e0(a, b);
    unsigned li = g_lang;
    const wchar_t* tbl[11] = { t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t1 };
    ApplyStyle(f15d4, tbl, li, 0);
    f427b20(s14, &f18);
    return r;
}
