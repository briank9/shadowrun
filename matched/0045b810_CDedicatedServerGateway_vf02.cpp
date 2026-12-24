// STATUS: MATCH
// DOES: [Menus] Sets up the screen of a dedicated server.
// NAME: CDedicatedServerGateway::OnInit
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
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int SetEnabled(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}
struct TextData {
    int f0;
    int f4;
    int f8;
    const wchar_t* fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void TextHelper(TaggedRec* self, TextData* p, int a0, int a1, int a2, const wchar_t* a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
static __declspec(noinline) int SetText(int h, const wchar_t* v) {
    TaggedRec m; TextData d;
    TextHelper(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};
extern SceneMgr* g_sceneMgr;

struct CXUIBaseScene {
    char pad0[0x48];
    int defaultButton;
    char pad4C[8];
    int vf02(int a, int b);
    int ResolveNamedEntryAndWalk(const wchar_t* name, int* out);
    __forceinline void Find(const wchar_t* name, int& control) {
        if (ResolveNamedEntryAndWalk(name, &control) < 0)
            control = 0;
    }
};

struct CDedicatedServerGateway : CXUIBaseScene {
    int header, gold, dummy[3];
    int passwordLabel, password;
    int motd[7];
    int xButton, removeButton, selectButton, cannotFind;
    char pad9C[0x1fd - 0x9c];
    bool initialized;
    int vf02(int a, int b);
};
extern CDedicatedServerGateway* g_gateway;
extern const wchar_t g_emptyStr[];

// FUNCTION: 0045b810
int CDedicatedServerGateway::vf02(int a, int b)
{
    g_gateway = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    Find(L"frame_header_text", header);
    Find(L"checkbox_gold", gold);
    Find(L"txt_dummy1", dummy[0]);
    Find(L"txt_dummy2", dummy[1]);
    Find(L"txt_dummy3", dummy[2]);
    Find(L"PasswordEntry", password);
    Find(L"txt_Password", passwordLabel);
    Find(L"txt_MOTD1", motd[0]);
    Find(L"txt_MOTD2", motd[1]);
    Find(L"txt_MOTD3", motd[2]);
    Find(L"txt_MOTD4", motd[3]);
    Find(L"txt_MOTD5", motd[4]);
    Find(L"txt_MOTD6", motd[5]);
    Find(L"txt_MOTD7", motd[6]);
    Find(L"XboxXButton", xButton);
    Find(L"XboxXButtonRemove", removeButton);
    Find(L"XboxSelectButton", selectButton);
    Find(L"CannotFindMsg", cannotFind);
    SetEnabled(gold, 0);
    SetText(password, g_emptyStr);
    SetEnabled(selectButton, 1);
    defaultButton = selectButton;
    initialized = true;
    return CXUIBaseScene::vf02(a, b);
}
