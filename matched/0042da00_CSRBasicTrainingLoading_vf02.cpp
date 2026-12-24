// STATUS: MATCH
// NOTE: the first string (destroyed last) reads its ref count through a getter, the other four directly; with one form
// NOTE: for all five, either ebx/ebp or esi/edi come out swapped.
// DOES: [UI] Sets up the basic training loading screen: opens its scene, picks the five text element names for the current language, finds and shows them, and starts the progress bar at 0 of 100.
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct StrBase {
    wchar_t* p;
    long* Refs() const { return (long*)p - 1; }
    static void Free(void* q) { Mem_FreeOrRelease(q, DAT_011e86d8); }
    StrBase& operator=(const wchar_t* s);   // 0x467860
    operator const wchar_t*() const { return p; }
};
struct TitleStr : StrBase {
    TitleStr() { p = 0; }
    ~TitleStr() { if (p != 0 && InterlockedDecrement(Refs()) == 0) Free(Refs()); }
    using StrBase::operator=;
};
struct RefStr : StrBase {
    RefStr() { p = 0; }
    ~RefStr() { if (p != 0 && InterlockedDecrement((long*)p - 1) == 0) Free((long*)p - 1); }
    using StrBase::operator=;
};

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
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ObjResetStoreInvoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct CSRBasicTrainingLoading;
struct Mgr { void SetActiveView(CSRBasicTrainingLoading* s, int a, int b); };
extern Mgr* g_mgr;                         // 0x11b63d8
extern CSRBasicTrainingLoading* g_cur;     // 0x11e2510
struct Timer { double GetPerfCounterSeconds(); };
extern Timer* g_126dee8;

struct LangInfo { char pad[0x48]; int lang; };
struct Profile { LangInfo* Get(void* key); };   // 0x744f60
struct ProfileMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual Profile* GetProfile();   // 0x90
};
extern ProfileMgr* g_1277b7c;
extern char g_10eea08[];

int __stdcall XuiSceneCreate(const wchar_t* base, const wchar_t* path, int* out);   // 0xb84cee
void __stdcall Registry_MarkEntryLocked(int scene, int id, int n);                   // 0xb854aa
int __stdcall Xui_b81b85(int h, int a, int b);
int __stdcall Xui_b81c03(int h, int a);

extern const wchar_t s_base[], s_scene[], s_name[];
extern const wchar_t s00[], s01[], s02[], s03[], s04[];
extern const wchar_t s10[], s11[], s12[], s13[];
extern const wchar_t s20[], s21[], s22[], s23[];
extern const wchar_t s30[], s31[], s32[], s33[];
extern const wchar_t s40[], s41[], s42[], s43[], s44[];
extern const wchar_t s50[], s51[], s52[], s53[], s54[];

struct Base { int f4281e0(int a, int b); int f427b20(const wchar_t* n, int* p); };
struct CSRBasicTrainingLoading : Base {
    void* vptr;
    int scene;           // +0x4
    char pad8[0x54 - 0x8];
    int f54, f58, f5c, f60, f64, f68, f6c, f70;
    int f74;
    char pad78[4];
    int f7c[10];         // +0x7c
    char pada4[4];
    double fa8;
    int fb0, fb4, fb8;
    int vf02(int a, int b);
};

// FUNCTION: 0042da00 ?vf02@CSRBasicTrainingLoading@@QAEHHH@Z
int CSRBasicTrainingLoading::vf02(int a, int b)
{
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    fb0 = 0;
    fb4 = 100;
    fb8 = 0;
    XuiSceneCreate(s_base, s_scene, &f74);
    fa8 = g_126dee8->GetPerfCounterSeconds();
    f7c[0] = -1;
    f7c[1] = -1;
    f7c[2] = -1;
    f7c[3] = -1;
    f7c[4] = -1;
    f7c[5] = -1;
    f7c[6] = -1;
    f7c[7] = -1;
    f7c[8] = -1;
    f7c[9] = -1;
    TitleStr sA;
    RefStr sB, sC, sD, sE;
    Profile* pr = g_1277b7c->GetProfile();
    switch (pr->Get(g_10eea08)->lang) {
    case 0:
    case 1:
        sA = s00; sB = s01; sC = s02; sD = s03; sE = s04;
        break;
    case 2:
        sA = s10; sB = s11; sC = s12; sD = s13;
        break;
    case 3:
        sA = s20; sB = s21; sC = s22; sD = s23;
        break;
    case 4:
        sA = s30; sB = s31; sC = s32; sD = s33;
        break;
    case 5:
        sA = s40; sB = s41; sC = s42; sD = s43; sD = s44;
        break;
    case 6:
        sA = s50; sB = s51; sC = s52; sD = s53; sD = s54;
        break;
    }
    if (f427b20(sA, &f58)) f58 = 0;
    if (f427b20(sB, &f5c)) f5c = 0;
    if (f427b20(sC, &f60)) f60 = 0;
    if (f427b20(sD, &f64)) f64 = 0;
    if (f427b20(sE, &f68)) f68 = 0;
    Wrap_ObjResetStoreInvoke(f58, 1);
    Wrap_ObjResetStoreInvoke(f5c, 1);
    Wrap_ObjResetStoreInvoke(f60, 1);
    Wrap_ObjResetStoreInvoke(f64, 1);
    Wrap_ObjResetStoreInvoke(f68, 1);
    Wrap_ObjResetStoreInvoke(f6c, 1);
    Wrap_ObjResetStoreInvoke(f70, 1);
    Registry_MarkEntryLocked(scene, 0x3ef, 0x32);
    f427b20(s_name, &f54);
    Xui_b81b85(f54, fb0, fb4);
    Xui_b81c03(f54, 0);
    return f4281e0(a, b);
}
