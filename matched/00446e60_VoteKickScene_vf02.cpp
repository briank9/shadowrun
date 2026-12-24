// STATUS: MATCH
// DOES: [Menus] Sets up the vote screen.
// NAME: VoteKickScene::OnInit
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

struct EnabledData {
    int f0;
};
static __declspec(noinline) void InitEnabled(TaggedRec* self, EnabledData* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int SetEnabled(int h, int v) {
    TaggedRec m; EnabledData d;
    InitEnabled(&m, &d, v);
    return Send(h, &m);
}
struct Data {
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
static __declspec(noinline) void InitValue(TaggedRec* self, Data* p, int a0, int a1, int a2, const wchar_t* a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int SetValue(int h, const wchar_t* v) {
    TaggedRec m; Data d;
    InitValue(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}
struct IIdent { virtual void v0(); char data[64]; };
struct IdKey { __int64 id; };
struct UserIdentifier : IdKey, IIdent {
    __forceinline UserIdentifier(const UserIdentifier& o) : IdKey(o), IIdent(o) {}
    virtual void v0();
};
const wchar_t* GetValue(int);
const wchar_t* __stdcall Xui_GetText(int);
void __stdcall Xui_SetText(int, const wchar_t*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_allocator;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

inline void FreeBlock(void* p) { Mem_FreeOrRelease(p, g_allocator); }
struct WString {
    wchar_t* text;
    WString() : text(0) {}
    WString(const wchar_t*);
    WString& operator=(const wchar_t*);
    WString& operator=(const WString& other) {
        Release();
        text = other.text;
        if (text) { long* refs = (long*)text - 1; InterlockedIncrement(refs); }
        return *this;
    }
    void Release() {
        if (text && !InterlockedDecrement((long*)text - 1))
            FreeBlock((long*)text - 1);
    }
    ~WString() { Release(); }
};
struct TextArg {
    int data[11];
    TextArg();
    TextArg(const TextArg&);
    ~TextArg();
    void SetText(const WString&);
};
struct TextArgs {
    int allocator;
    TextArg *first, *last, *end;
    TextArgs() : first(0), last(0), end(0) {}
    ~TextArgs();
    void Resize(int, TextArg);
};
WString Text_ExpandTimeTokens(const WString&, const TextArgs&, int);

void Lock_Enter();
void Lock_Leave();
struct NetLock { NetLock() { Lock_Enter(); } ~NetLock() { Lock_Leave(); } };
namespace Netlib {
    class LocalUser { public: virtual ~LocalUser(); UserIdentifier id; };
    struct Moniker {
        UserIdentifier id;
        Moniker(const UserIdentifier&);
        bool Equals(const UserIdentifier&);
    };
}
namespace sr { class SrLocalUser : public Netlib::LocalUser {}; }
extern Netlib::LocalUser* g_users[];
inline sr::SrLocalUser* GetLocal(int index) { Netlib::LocalUser* u = g_users[index]; return dynamic_cast<sr::SrLocalUser*>(u); }
sr::SrLocalUser* GetLocalUser(int*);
extern UserIdentifier g_target;
struct GameUser { char pad[0xf4]; wchar_t name[16]; };
struct Vote {
    int type;
    char pad04[0xc9-4];
    bool active;
    char padca[6];
    UserIdentifier caller, target;
};
struct Game {
    Vote* GetVote();
    bool CanVote();
    bool IsListEmpty();
    bool IsStateTwo();
    bool Contains(const UserIdentifier&);
    GameUser* CastUser(const UserIdentifier&);
};
extern Game g_game;
inline bool Has(UserIdentifier id) { return g_game.Contains(id); }
inline GameUser* Find(UserIdentifier id) { return g_game.CastUser(id); }
struct Session { char pad[0x58]; bool active; char pad59[0xa8-0x59]; int state; };
extern Session* g_session;
extern int g_mode;
struct VoteKickScene;
struct Manager { void SetActive(VoteKickScene*, int, int); };
extern Manager* g_manager;
extern VoteKickScene* g_scene;

struct CXUIBaseScene {
    char pad0[0x25];
    bool initialized;
    char pad26[6];
    int user;
    char pad30[0x18];
    int selected, focus;
    int pad50;
    int vf02(int*, int*);
    void Resolve(const wchar_t*, int*);
};
struct VoteKickScene : CXUIBaseScene {
    int kickCaller, kickTarget, callerFormat, targetFormat;
    int neutral, dontCare, callVote, cancel, kickPlayer, transfer;
    int viewCard, review, mute, vote, title, timer;
    int labels[8];
    char padb4[0x158-0xb4];
    int mode;
    char pad15c[8];
    bool pending;
    int GetMode();
    void PlayTransition();
    int vf02(int*, int*);
};

// FUNCTION: 00446e60
int VoteKickScene::vf02(int* message, int* data)
{
    initialized = true;
    g_scene = this;
    CXUIBaseScene::vf02(message, data);
    g_manager->SetActive(g_scene, 1, 0);
    pending = false;
    Resolve(L"btn_KickCaller", &kickCaller);
    Resolve(L"btn_KickTarget", &kickTarget);
    Resolve(L"btn_KickCallerOriginal", &callerFormat);
    Resolve(L"btn_KickTargetOriginal", &targetFormat);
    Resolve(L"btn_Neutral", &neutral);
    Resolve(L"btn_DontCare", &dontCare);
    Resolve(L"btn_CallVote", &callVote);
    Resolve(L"btn_Cancel", &cancel);
    Resolve(L"btn_KickPlayer", &kickPlayer);
    Resolve(L"btn_TransferLeader", &transfer);
    Resolve(L"btn_ViewGamerCard", &viewCard);
    Resolve(L"btn_SubmitReview", &review);
    Resolve(L"btn_Mute", &mute);
    Resolve(L"btn_Vote", &vote);
    Resolve(L"frame_header_text1", &title);
    Resolve(L"txt_timer", &timer);
    Resolve(L"txt_CallVote1", &labels[0]);
    Resolve(L"txt_CallVote1Original", &labels[1]);
    Resolve(L"txt_CallVote2", &labels[2]);
    Resolve(L"txt_CallVote2Original", &labels[3]);
    Resolve(L"txt_Vote1", &labels[4]);
    Resolve(L"txt_Vote1Original", &labels[5]);
    Resolve(L"txt_Vote2", &labels[6]);
    Resolve(L"txt_Vote2Original", &labels[7]);
    mode = GetMode();
    bool activeVote = false;
    switch (mode) {
    case 1: case 2:
        selected = focus = cancel;
        break;
    case 3:
        selected = focus = neutral;
        activeVote = true;
        break;
    case 4:
        selected = focus = dontCare;
        activeVote = true;
        break;
    case 5: case 6: case 7: {
        selected = focus = viewCard;
        SetEnabled(vote, 1);
        SetEnabled(mute, 1);
        SetEnabled(review, 1);
        SetEnabled(viewCard, 1);
        int index = user;
        if (g_users[index]) {
            Netlib::Moniker self(GetLocalUser(&user)->id);
            if (self.Equals(g_target)) {
                SetEnabled(vote, 0);
                SetEnabled(mute, 0);
                SetEnabled(review, 0);
            } else {
                Lock_Enter();
                if (!g_game.CanVote()) {
                    SetEnabled(viewCard, 0);
                    SetEnabled(review, 0);
                    SetEnabled(mute, 0);
                }
                Lock_Leave();
            }
        }
        NetLock lock;
        bool restricted = true;
        if (g_session && g_session->active && g_session->state != 7 && g_session->state != 9)
            restricted = false;
        if (g_game.GetVote()->active && restricted)
            SetEnabled(vote, 0);
        if (!g_game.IsListEmpty() && !g_game.IsStateTwo())
            SetEnabled(vote, 0);
        Vote* current = g_game.GetVote();
        if (g_mode == 6 && current->type != 1)
            SetEnabled(vote, 0);
        break;
    }
    }
    PlayTransition();
    NetLock lock;
    GameUser* caller = 0;
    GameUser* target = 0;
    if (!activeVote) {
        if (g_users[user]) {
            Netlib::Moniker self(GetLocal(user)->id);
            if (g_game.Contains(self.id))
                caller = g_game.CastUser(self.id);
        }
        if (g_game.Contains(g_target)) {
            target = g_game.CastUser(g_target);
            if (target) SetValue(title, target->name);
        }
    } else {
        Vote* current = g_game.GetVote();
        if (Has(current->caller)) {
            UserIdentifier id(current->caller);
            caller = g_game.CastUser(id);
        }
        if (Has(current->target)) {
            UserIdentifier id(current->target);
            target = g_game.CastUser(id);
        }
    }
    WString format, output;
    TextArgs args;
    args.Resize(2, TextArg());
    if (caller) args.first[1].SetText(WString(caller->name));
    else args.first[1].SetText(L"");
    if (target) args.first[0].SetText(WString(target->name));
    else args.first[0].SetText(L"");
    format = Xui_GetText(labels[1]);
    output = Text_ExpandTimeTokens(format, args, 0);
    Xui_SetText(labels[0], output.text);
    format = Xui_GetText(labels[3]);
    output = Text_ExpandTimeTokens(format, args, 0);
    Xui_SetText(labels[2], output.text);
    format = Xui_GetText(labels[5]);
    output = Text_ExpandTimeTokens(format, args, 0);
    Xui_SetText(labels[4], output.text);
    format = Xui_GetText(labels[7]);
    output = Text_ExpandTimeTokens(format, args, 0);
    Xui_SetText(labels[6], output.text);
    format = GetValue(callerFormat);
    output = Text_ExpandTimeTokens(format, args, 0);
    SetValue(kickCaller, output.text);
    format = GetValue(targetFormat);
    output = Text_ExpandTimeTokens(format, args, 0);
    SetValue(kickTarget, output.text);
    return 0;
}
