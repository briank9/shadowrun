// STATUS: MATCH
// DOES: [Menus] Handles the buttons that private and public lobby share.
// NAME: CSRBaseLobby::OnPress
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
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int SetEnabled(int h, int v) {
    TaggedRec m; EnabledData d;
    InitEnabled(&m, &d, v);
    return Send(h, &m);
}
struct Selection {
    int f0;
    int f4;
};
static __declspec(noinline) void ReadSelection(TaggedRec* self, Selection* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
static __declspec(noinline) int GetSelection(int h, int* out) {
    TaggedRec m; Selection d;
    ReadSelection(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}

void Lock_Enter();          // 0x631550
void Lock_Leave();          // 0x631560
struct Guard { Guard() { Lock_Enter(); } ~Guard() { Lock_Leave(); } };
struct UserIdentifier {
    int data[20];
    UserIdentifier(unsigned, unsigned);  // 0x408940
};
struct NetState {
    char pad[0x20];
    int index;
    char pad24[0x14];
    UserIdentifier users[4];
};
extern NetState* g_net;
struct GameUser {
    char pad[0x1f6];
    bool active;
    double ElapsedSeconds();     // 0x69ba20
};
struct Service {
    bool HasUser(UserIdentifier* id);       // 0x63d930
    GameUser* GetUser(UserIdentifier* id);  // 0x680ca0
    bool IsStateTwo();                      // 0x682d10
};
extern Service g_service;
extern int g_serviceState;
float GetSpeedByFlag(bool flag);            // 0x42a010

struct Profile {
    void SetUser(const UserIdentifier& user);   // 0x42a8a0
};
extern Profile g_profile;
extern bool g_63e9, g_63dd, g_63ed, g_63f2, g_63f3;
extern int g_mode;
extern float g_remaining;
extern bool g_active, g_fab0, g_37a4;
void PlayBack();                    // 0x4277f0
void PlayAccept();                  // 0x4277d0
int QueryCount(int h);              // 0x429d50
void ShowPrompt(int, int);          // 0x711da0
void Notify(int, int);              // 0x73f630
void Cancel();                      // 0x712a80
void QueueUserSound(int);           // 0x7128a0
void TransitionTo(int, int, bool);  // 0x42a920
void Host();                        // 0x712a00
void ShowError(int);                // 0x712b90
struct Screen { int id; Screen(int i) : id(i) {} };
void PlayTransition(int, Screen, bool);   // 0x42ac80
void EnterScreen(int, Screen, bool);      // 0x42aac0
struct PlayerId { unsigned low, high; };

struct CSRLogo {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int vf03(int, int, int*);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void Reset();
    int scene, guide, back;
    char pad10[0x1c];
    int context, next;
};

struct CSRBaseLobby : CSRLogo {
    char pad34[0x34fe4 - 0x34];
    bool blocked[32];
    int field35004;
    PlayerId players[32];
    char pad35108[3];
    bool transitioning;
    int host, error, field35114, sound, start;
    int field35120, field35124, change;
    char pad3512c[0x35148 - 0x3512c];
    int left, right;
    int field35150, field35154;
    int cancel, reset, option1, option2;
    char pad35168[0x3517e - 0x35168];
    bool hosting, leaving;
    int vf03(int message, int data, int* handled);
};

// FUNCTION: 0042ae20
int CSRBaseLobby::vf03(int message, int data, int* handled)
{
    if (hosting || leaving || transitioning) {
        *handled = 1;
        return 0;
    }
    int backButton = back;
    if (message == backButton) {
        leaving = true;
        PlayBack();
        if (!g_63e9) {
            int rightCount = QueryCount(right);
            if (QueryCount(left) + rightCount > 1) {
                g_active = false;
                ShowPrompt(0, context);
                Notify(scene, 3);
            } else {
                Cancel();
            }
        } else {
            Cancel();
        }
        *handled = 1;
    } else if (message == cancel) {
        PlayBack();
        Cancel();
    } else if (message == reset) {
        PlayBack();
        SetEnabled(cancel, 0);
        SetEnabled(reset, 0);
        SetEnabled(option1, 0);
        SetEnabled(option2, 0);
        Reset();
    } else if (message == sound) {
        QueueUserSound(context);
        *handled = 1;
    } else if (message == start) {
        *handled = 1;
        if (g_63f3 && g_remaining < 1.0f) return 0;
        if (g_63dd) {
            Guard guard;
            NetState* net = g_net;
            UserIdentifier* id = &net->users[net->index];
            if (g_serviceState == 7 && g_service.HasUser(id)) {
                GameUser* user = g_service.GetUser(id);
                if (user && user->active) {
                    double speed = GetSpeedByFlag(g_service.IsStateTwo());
                    if (speed - user->ElapsedSeconds() < 1.0) return 0;
                }
            }
        }
        if (g_63ed && g_63f2) ShowPrompt(0, context);
        if (g_mode == 0 || g_mode == 1) {
            transitioning = true;
            bool primary = g_mode == 0;
            g_active = false;
            g_37a4 = false;
            g_fab0 = primary;
            TransitionTo(context, next, true);
        }
    } else if (message == host) {
        hosting = true;
        Host();
        *handled = 1;
    } else if (message == error) {
        ShowError(context);
        *handled = 1;
    } else if (message == change) {
        g_active = false;
        PlayTransition(context, Screen(4), true);
        *handled = 1;
    }
    if (message == left || message == right) {
        int detail;
        int index = GetSelection(message, &detail);
        if (!blocked[(message != left) * 16 + index]) {
            int playerIndex = (message == left ? 0 : 1) * 16 + index;
            g_profile.SetUser(UserIdentifier(players[playerIndex].low, players[playerIndex].high));
            EnterScreen(context, Screen(4), true);
        }
        *handled = 1;
    }
    if (message != back && message != host) PlayAccept();
    if (!*handled) return CSRLogo::vf03(message, data, handled);
    return 0;
}
