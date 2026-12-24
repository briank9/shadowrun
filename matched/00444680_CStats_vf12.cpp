// STATUS: MATCH (handle copied into a named local before g_svc is read into a named local; final test as int q = Query(); f15a3 != (q == 1))
// DOES: [Menus] Updates the statistics screen each frame.
// NAME: CStats::Update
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
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) void Helper2(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x11);
    SetPtr(self, p, 0x4);
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ClearStoreInvokeC(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}
static __declspec(noinline) int Query_GetValueByHandle(int h) {
    TaggedRec m; Data d;
    Helper2(&m, &d);
    Send(h, &m);
    return d.f0;
}

inline int IsOn(int h) { return Query_GetValueByHandle(h) == 1; }
struct IIdent { virtual void v0(); int data[16]; };
struct IdKey { __int64 id; };
struct UserIdentifier : IdKey, IIdent {
    virtual void v0();
};
struct Handle { int a; int b; };
struct Cmp { char pad[0x44]; bool Compare(Cmp* p); };   // 0x42a8e0
struct GameUser { char pad[0x148]; Cmp f148; int f18c; };
struct Sub {
    char pad[0x20];
    Handle f20;
    Handle Hnd() const { return f20; }
    char pad28[0xc9 - 0x28];
    char fc9;
    UserIdentifier GetIdA();        // 0x42a070
    UserIdentifier GetIdB();        // 0x42a0b0
};
struct Session {
    Sub* GetSub();                                  // 0x680cd0
    bool Contains(const UserIdentifier& id);        // 0x63d930
    GameUser* Cast(const UserIdentifier& id);       // 0x680ca0
    bool GetFlag();                                 // 0x63d190
    void CreateHive();                              // 0x68aea0
};
extern Session g_session;           // 0x193e520

struct Coded { unsigned Decode(); };    // 0x4ea990
struct Entry { char pad[0x28]; Coded f28; };
struct Owner { Entry* GetField18(const Handle* h); Entry* Find(Handle h) { return GetField18(&h); } };   // 0x744dc0
struct Svc {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual Owner* GetOwner();
};
extern Svc* g_svc;                  // 0x1277b7c
inline Entry* Lookup(Svc* sv, Handle h) { return sv->GetOwner()->GetField18(&h); }

struct Mode { char pad[0xa8]; int fa8; };
extern Mode* g_mode;                // 0x127905c
extern char g_1953f7c;
extern int g_gameState;             // 0x193e588
extern char g_11b63eb;
extern int g_11b63f4;
struct Scene;
struct Menu { char pad[0x64]; Scene* f64; };
extern Menu* g_menu;                // 0x11b63d8
extern Scene* g_11e5b28;

struct Msg;
void Net_DispatchMessageByType(Msg* msg);
unsigned __stdcall Xui_ForwardToBf02Checked(unsigned h, unsigned v);
void Net_Error(int a, int code);
struct ScreenId { int v; };
int UIShell_EnterScreen2(int a, ScreenId b, bool flag);

struct CStats {
    void* vt;
    int f4;
    char pad8[0x2c - 8];
    int f2c;
    char pad30[0x58 - 0x30];
    char f58[0x9c - 0x58];
    unsigned char f9c;
    char pad9d[0x15a0 - 0x9d];
    char f15a0;
    char f15a1;
    char f15a2;
    bool f15a3;
    char f15a4;
    char pad15a5[0x15b4 - 0x15a5];
    int f15b4;
    char pad15b8[4];
    int f15bc;
    char pad15c0[8];
    int f15c8;
    void SortRanges();              // 0x444630
    void vf12();
};

// FUNCTION: 00444680
void CStats::vf12()
{
    if (g_mode != 0) {
        Net_DispatchMessageByType((Msg*)f58);
        SortRanges();
        f15a0 = 1;
        if (!g_1953f7c && g_gameState == 7) {
            Sub* s = g_session.GetSub();
            Handle h = s->f20; Svc* sv = g_svc;
            Entry* e = Lookup(sv, h);
            if (g_11b63eb) {
                Wrap_ClearStoreInvokeC(f15bc, 0);
            } else if (e) {
                Wrap_ClearStoreInvokeC(f15bc, 1);
                Xui_ForwardToBf02Checked(f15bc, e->f28.Decode());
            }
        }
        Wrap_ClearStoreInvokeC(f15c8, f9c);
        f15a3 = 0;
        if (g_gameState == 7) {
            Mode* m = g_mode;
            if (m->fa8 == 9)
                f15a3 = 1;
            if (m->fa8 == 7 || m->fa8 == 9) {
                Sub* s = g_session.GetSub();
                if (s->fc9) {
                    if (m->fa8 == 9) {
                    if (g_session.GetFlag())
                        g_session.CreateHive();
                } else {
                    bool ok = true;
                    GameUser* a = 0;
                    GameUser* b = 0;
                    if (g_session.Contains(s->GetIdA()))
                        a = g_session.Cast(s->GetIdA());
                    if (g_session.Contains(s->GetIdB()))
                        b = g_session.Cast(s->GetIdB());
                    if (a && b) {
                        if (b->f148.Compare(&a->f148)) {
                            ok = true;
                        } else if (g_11b63f4 != b->f18c) {
                            f15a4 = 0;
                            if (!f15a2)
                                Net_Error(f4, 0x28);
                            ok = false;
                            f15a2 = 1;
                        }
                        if ((g_menu->f64 != g_11e5b28 || g_11e5b28 == 0) && ok)
                            { ScreenId id; id.v = 4; UIShell_EnterScreen2(f2c, id, 1); }
                    }
                    }
                } else {
                    f15a2 = 0;
                }
            }
        }
        int q = Query_GetValueByHandle(f15b4);
        if (f15a3 != (q == 1))
            Wrap_ClearStoreInvokeC(f15b4, f15a3);
    }
}
