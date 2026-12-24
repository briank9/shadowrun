// STATUS: MATCH
// DOES: [Menus] Sets up the server browser.
// NAME: CDedicatedServerBrowser::OnInit
#include <string.h>
#pragma intrinsic(memset)
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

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
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);

struct Data_0 { int f0; };
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ResetSetBInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24; };
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
static __declspec(noinline) int Wrap_Quad5TempInvoke(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}

struct WString {
    int p;
    long* Rc() const { return (long*)(p - 4); }
    ~WString() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
    WString& operator=(const WString& o) {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
        p = o.p;
        if (p != 0) InterlockedIncrement(Rc());
        return *this;
    }
};
WString Lookup_WStrOrDefault(unsigned* h, const WString& def);

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    void* xuiScene;         // +0x04
    char pad_8[0x40];       // +0x08..0x47
    unsigned field_48;      // +0x48
    char pad_4c[8];         // +0x4c..0x53
    void vf02(int a, int b);
};

struct CDedicatedServerBrowser : CXUIBaseScene {
    unsigned field_54, field_58, field_5c, field_60, field_64, field_68, field_6c, field_70,
             field_74, field_78, field_7c, field_80, field_84, field_88, field_8c;
    WString field_90;
    WString field_94;
    bool field_98;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void ReleaseSlotsByMode();
    void vf02(int a, int b);
};

extern CDedicatedServerBrowser* g_browser;   // 0x011e7e30
extern SceneMgr* g_sceneMgr;                 // 0x011b63d8
extern int g_quadArg[];                      // 0x00f0d35c

// FUNCTION: 00457440
void CDedicatedServerBrowser::vf02(int param_2, int param_3) {
    g_browser = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    ResolveNamedEntryAndWalk(L"list_DedicatedServerList", &field_54);
    if (ResolveNamedEntryAndWalk(L"XboxRefreshButton", &field_58) < 0) field_58 = 0;
    if (ResolveNamedEntryAndWalk(L"btn_Favorites", &field_5c) < 0) field_5c = 0;
    if (ResolveNamedEntryAndWalk(L"btn_Recent", &field_60) < 0) field_60 = 0;
    if (ResolveNamedEntryAndWalk(L"btn_SearchAll", &field_64) < 0) field_64 = 0;
    if (ResolveNamedEntryAndWalk(L"btn_SearchByName", &field_68) < 0) field_68 = 0;
    if (ResolveNamedEntryAndWalk(L"NameEditBox", &field_6c) < 0) field_6c = 0;
    if (ResolveNamedEntryAndWalk(L"txt_ServerCount", &field_70) < 0) field_70 = 0;
    if (ResolveNamedEntryAndWalk(L"txt_ServerCountGold", &field_74) < 0) field_74 = 0;
    if (ResolveNamedEntryAndWalk(L"btn_Ping", &field_78) < 0) field_78 = 0;
    if (ResolveNamedEntryAndWalk(L"btn_ServerName", &field_7c) < 0) field_7c = 0;
    if (ResolveNamedEntryAndWalk(L"btn_MatchSize", &field_80) < 0) field_80 = 0;
    if (ResolveNamedEntryAndWalk(L"btn_Map", &field_84) < 0) field_84 = 0;
    if (ResolveNamedEntryAndWalk(L"btn_Access", &field_88) < 0) field_88 = 0;
    if (ResolveNamedEntryAndWalk(L"btn_Gold", &field_8c) < 0) field_8c = 0;
    Wrap_ResetSetBInvoke(field_58, 1);
    field_90 = Lookup_WStrOrDefault(&field_70, field_90);
    field_94 = Lookup_WStrOrDefault(&field_74, field_94);
    Wrap_Quad5TempInvoke(field_6c, (int)g_quadArg);
    field_48 = field_5c;
    field_98 = true;
    ReleaseSlotsByMode();
    CXUIBaseScene::vf02(param_2, param_3);
}
