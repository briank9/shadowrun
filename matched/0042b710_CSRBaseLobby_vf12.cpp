// STATUS: MATCH
// DOES: [Menus] Updates the lobby each frame: title, vote screen and the match settings that the host sends to the others.
// NAME: CSRBaseLobby::Update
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
struct Data_q { int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24; };
static __declspec(noinline) void Helper_q(TaggedRec* self, Data_q* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_InitQuadThenInvoke(int h, int v) {
    TaggedRec m; Data_q d;
    Helper_q(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}
struct Data_d { int f0; };
static __declspec(noinline) void Helper_d(TaggedRec* self, Data_d* p, int a0) {
    Rec_Init(self, 0x7d1);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreDwordInvoke(int h, int v) {
    TaggedRec m; Data_d d;
    Helper_d(&m, &d, v);
    return Send(h, &m);
}

struct IIdent { virtual void v0(); int data[16]; };
struct IdKey { __int64 id; };
struct UserIdentifier : IdKey, IIdent {
    __forceinline UserIdentifier(const UserIdentifier& o) : IdKey(o), IIdent(o) {}
    virtual void v0();
};
struct UserId {
    int lo, hi;
    bool IsDefaultRange();       // 0x42a820
};
struct Cmp44 { bool CompareField0x44(Cmp44* p); };   // 0x42a8e0
struct GameUser {
    char pad_0[0x148];
    Cmp44 cmp;
    char pad_149[0x18c - 0x149];
    int f18c;
};
struct Sub {
    char pad_0[0x20];
    UserId uid;                  // +0x20
    char pad_28[0xc9 - 0x28];
    bool fc9;
    char pad_ca[0xd0 - 0xca];
    UserIdentifier id1;          // +0xd0
    UserIdentifier id2;          // +0x120
    UserIdentifier GetId1();     // 0x42a070
    UserIdentifier GetId2();     // 0x42a0b0
};
struct Nested { char pad[0xc0]; int c0; };
struct Game {
    Sub* GetSub();                                  // 0x680cd0
    bool GetFlag();                                 // 0x63d190
    Nested* GetNested();                            // 0x63d950
    bool IsListEmpty();                             // 0x682cf0
    bool Contains(const UserIdentifier& u);               // 0x63d930
    GameUser* CastUser(const UserIdentifier& u);          // 0x680ca0
    char pad[0x68];
    int state;                   // +0x68
};
extern Game g_game;              // 0x193e520
inline bool Has(UserIdentifier u) { return g_game.Contains(u); }
struct Entry { char pad[0x106]; char f106; };
struct Cache { Entry* GetOrCreate(unsigned* idx); };   // 0x737990
extern Cache g_cache;            // 0x1953dcc
struct LocalCfg { char pad[0x2d0]; unsigned user; };
extern LocalCfg* g_localCfg;     // 0x1279fd8
extern int g_localUsers[4];      // 0x153cdc0
struct Fwd {
    void Fwd1(void* a);          // 0x7461e0
    void Fwd2(int a, void* b);   // 0x744940
};
struct Scorer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual Fwd* GetFwd();       // +0x90
};
extern Scorer* g_scorer;         // 0x1277b7c
struct Listener {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void Notify();       // +0x48
};
extern Listener* g_listener;     // 0x11e3590
struct Cfg64 { char pad[0x64]; int f64; };
extern Cfg64* g_11b63d8;
extern int g_11e5b28;
extern int g_11b63f4;
extern char g_11b63ed, g_11b63dd, g_11b6407, g_10e144c;
extern unsigned char g_11b63f2;
extern unsigned char g_lang;     // 0x1268cf8
extern int g_127905c;
extern char g_109ac98[];
extern int g_10c7520;
extern int g_10c76bc, g_10c76c0, g_10c76c4, g_10c76c8, g_10c76cc, g_10c76d0;
extern char g_10c76b8[];
extern const wchar_t s_private[], s_public[], s_dedicated[];
struct ScreenId { int v; };
void UIShell_EnterScreen2(int a, ScreenId b, int c);     // 0x42aac0
void PostAlertCommand(void* a, int b);                    // 0x73f630
void Wrap_CtorCall6(int p);                               // 0x712860
void Wrap_AllocSize10(int a, int b);                      // 0x7129c0
void Wrap_CallCtorDtorId2(int a, int b);                  // 0x7129a0
void Wrap_CallWithCode9(int a, int b);                    // 0x7129e0
void Net_DispatchMessageByType(void* m);                  // 0x74b160
bool Game_RefreshLaunchState();                           // 0x715510

struct CSRBaseLobby {
    virtual void vf00();
    void* xuiScene;              // +0x4
    char pad_8[0x26 - 8];
    char f26;
    char pad_27[0x2c - 0x27];
    int f2c;
    char pad_30[0x58 - 0x30];
    char f58[0x35109 - 0x58];
    char f35109;
    char f3510a;
    char pad_3510b[0x35110 - 0x3510b];
    int f35110;
    char pad_35114[0x3513c - 0x35114];
    int f3513c;
    char pad_35140[0x35180 - 0x35140];
    char f35180;
    char pad_35181[0x3518d - 0x35181];
    char f3518d;
    char f3518e;
    bool TryAdvanceToLoading();  // 0x42b570
    void vf12();
    void CheckUsers();
};

// FUNCTION: 0042b710
void CSRBaseLobby::vf12()
{
    if (g_game.state == 7) {
        if (g_11b63ed) {
            const wchar_t* t[11] = { s_private, s_private, s_private, s_private, s_private, s_private,
                                     s_private, s_private, s_private, s_private, s_private };
            Wrap_InitQuadThenInvoke(f3513c, (int)t[g_lang]);
        } else if (g_game.IsListEmpty()) {
            const wchar_t* t[11] = { s_public, s_public, s_public, s_public, s_public, s_public,
                                     s_public, s_public, s_public, s_public, s_public };
            Wrap_InitQuadThenInvoke(f3513c, (int)t[g_lang]);
        } else {
            const wchar_t* t[11] = { s_dedicated, s_dedicated, s_dedicated, s_dedicated, s_dedicated, s_dedicated,
                                     s_dedicated, s_dedicated, s_dedicated, s_dedicated, s_dedicated };
            Wrap_InitQuadThenInvoke(f3513c, (int)t[g_lang]);
        }
        Sub* sub = g_game.GetSub();
        bool ok;
        if (sub->fc9) {
            ok = true;
            GameUser* u1 = 0;
            GameUser* u2 = 0;
            Sub* s = g_game.GetSub();
            if (Has(s->id1))
                u1 = g_game.CastUser(s->GetId1());
            if (Has(s->id2))
                u2 = g_game.CastUser(s->GetId2());
            if (u1 && u2) {
                if (u2->cmp.CompareField0x44(&u1->cmp)) {
                    ok = true;
                } else if (g_11b63f4 != u2->f18c) {
                    if (!f35109) {
                        f3510a = 1;
                        PostAlertCommand(xuiScene, 0x28);
                        f35109 = 1;
                        ok = false;
                    } else {
                        f35109 = 1;
                        ok = false;
                    }
                }
                if (g_11b63dd)
                    ok = false;
                if ((g_11b63d8->f64 != g_11e5b28 || g_11e5b28 == 0) && ok) {
                    ScreenId sc = { 4 };
                    UIShell_EnterScreen2(f2c, sc, 1);
                }
            }
        } else {
            f35109 = 0;
        }
        char b1 = 0;
        if (g_localCfg->user < 4) {
            unsigned idx = g_localCfg->user;
            if (g_localUsers[idx] != 0)
                b1 = g_cache.GetOrCreate(&idx)->f106;
        }
        if (b1 && (g_game.state != 7 || g_game.GetNested()->c0 == 0))
            ok = false;
        else
            ok = true;
        if ((g_127905c == 0 || f3518e) && g_game.GetFlag() && f3518d && ok) {
            f3518d = 0;
            f3518e = 0;
            if (!b1 || !TryAdvanceToLoading()) {
                Fwd* f = g_scorer->GetFwd();
                f->Fwd1(g_109ac98);
                f->Fwd2(0, g_109ac98);
                UserId id = sub->uid;
                int lo;
                if (id.IsDefaultRange())
                    lo = g_10c7520;
                else {
                    lo = sub->uid.lo;
                    id.hi = sub->uid.hi;
                }
                Wrap_CtorCall6(lo);
            }
        }
        if (g_11b6407 && g_game.GetFlag() && g_10e144c) {
            Wrap_AllocSize10(0, g_10c76cc);
            Wrap_AllocSize10(1, g_10c76d0);
            Wrap_CallCtorDtorId2(0, g_10c76bc);
            Wrap_CallCtorDtorId2(1, g_10c76c0);
            Wrap_CallWithCode9(0, g_10c76c4);
            Wrap_CallWithCode9(1, g_10c76c8);
            return;
        }
    }
    if (Game_RefreshLaunchState()) {
        Net_DispatchMessageByType(f58);
        Net_DispatchMessageByType(g_10c76b8);
        f26 = 1;
        if (g_listener)
            g_listener->Notify();
        f35180 = 1;
        Wrap_StoreDwordInvoke(f35110, g_11b63f2);
    }
}
