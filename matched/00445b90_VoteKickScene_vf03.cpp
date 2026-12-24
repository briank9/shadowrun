// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the vote screen: call a vote, vote, and actions for one player.
// NAME: VoteKickScene::OnPress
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
struct Data1 {
    int f0;
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int CallV(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}

void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};
struct Sub { char pad[0xc9]; char bc9; };
struct Game {
    Sub* GetSub();               // 0x680cd0
    char pad[0x68];
    int state;                   // +0x68
};
extern Game g_game;              // 0x193e520
struct Party { char pad[0xa8]; int fa8; };
extern Party* g_party;           // 0x127905c
extern int g_netMode;            // 0x109ac44
static __forceinline bool PartyOk() { Party* p = g_party; return p->fa8 != 7 && p->fa8 != 9; }
extern int g_netMode;            // 0x109ac44
extern Party* g_party;           // 0x127905c
extern int g_vt;                 // 0x10f0370

void Scene_Notify(int code, int a, void* p);     // 0x73f880
void Scene_Post(int scene, int code);            // 0x73f630

struct CSRLogo {
    void ResetField38(int v);    // 0x427780
    int vf03(int id, int a, int* h);   // 0x4285b0
    char pad_0[4];
    int f4;                      // +0x4
    int Scene() const { return f4; }
    char pad_8[4];
    int fc;                      // +0xc
    char pad_10[0x1c];
    int f2c;                     // +0x2c
    char pad_30[0x24];
};

struct VoteKickScene : CSRLogo {
    int f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80, f84, f88;
    char pad_8c[0xb8 - 0x8c];
    char fb8[0x108 - 0xb8];
    char f108[0x158 - 0x108];
    int mode;                    // +0x158
    char pad_15c[8];
    bool f164;
    void ReleaseFour();          // 0x445720
    int vf03(int id, int a, int* h);
};

// FUNCTION: 00445b90
int VoteKickScene::vf03(int id, int a, int* h)
{
    int t = f54;
    if (id == t) {
        Scene_Notify(0x23, f2c, fb8);
        CallV(f54, 0);
        CallV(f58, 0);
        CallV(f64, 0);
        CallV(f68, 0);
        *h = 1;
    } else if (id == f58) {
        Scene_Notify(0x23, f2c, f108);
        CallV(f54, 0);
        CallV(f58, 0);
        CallV(f64, 0);
        CallV(f68, 0);
        *h = 1;
    } else if (id == f64 || id == f68) {
        ReleaseFour();
        *h = 1;
    } else if (id == f6c) {
        if (g_netMode == 2 && PartyOk()) {
            NetLock lock;
            if (g_game.state == 7 && g_game.GetSub()->bc9) {
                Scene_Post(f4, 0x34);
                *h = 1;
            }
        }
        if (*h == 0) {
            Scene_Notify(0x22, f2c, &g_vt);
            if (g_netMode == 2 && PartyOk())
                ResetField38(0xff);
        }
        *h = 1;
    } else if (id == f70 || id == fc) {
        if (mode != 3 && mode != 4)
            ResetField38(0xff);
        *h = 1;
    } else if (id == f74) {
        *h = 1;
    } else if (id == f78) {
        *h = 1;
    } else if (id == f7c) {
        Scene_Notify(0x11, f2c, &g_vt);
        ResetField38(0xff);
        *h = 1;
    } else if (id == f80) {
        Scene_Notify(0x12, f2c, &g_vt);
        ResetField38(0xff);
        *h = 1;
    } else if (id == f84) {
        Scene_Notify(0x21, f2c, &g_vt);
        ResetField38(0xff);
        *h = 1;
    } else {
        int t2 = f88;
        if (id == t2) {
            f164 = true;
            NetLock lock;
            if (g_game.state == 7 && g_game.GetSub()->bc9) {
                Scene_Post(f4, 0x34);
                f164 = false;
            }
            *h = 1;
        }
    }
    if (*h == 0)
        return CSRLogo::vf03(id, a, h);
    return 0;
}
