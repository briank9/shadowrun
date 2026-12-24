// STATUS: 88.1% Inactive mode block precedes cleanup. Register choices differ for dynamic_cast and PostCommand.
// DOES: [Menus] Updates the private lobby screen: switches the button set and focus when the lobby state changes, and posts the name of a ready player once the session is up.
void Network_EnterLock();          // 0x631550
void Network_CheckLockHoldTime();  // 0x631560
struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct WString {
    wchar_t* s;
    WString() : s(0) {}
    ~WString() throw();                  // 0x40114f
    bool IsBlankWide();                  // 0x466dc0
    WString& operator=(const wchar_t* text);  // 0x467860
};

namespace Netlib { class User { public: virtual ~User(); }; }
namespace PCNetwork {
class GameUser : public Netlib::User {
public:
    char pad_4[0xa8 - 4];
    char id[0xf4 - 0xa8];   // +0xa8
    wchar_t name[16];       // +0xf4
};
}

struct UserNode {
    char pad_0[0x50];
    Netlib::User* user;     // +0x50
    UserNode* next;         // +0x54
};
struct UserList {
    char pad_0[0x54];
    UserNode* first;        // +0x54
    char pad_58[8];
    UserNode sentinel;      // +0x60
};
struct UserInfo { char pad_0[0x1b1]; char ready; };
struct Session {
    char pad_0[0x68];
    int state;                   // +0x68
    char pad_6c[0xe04 - 0x6c];
    bool pending;                // +0xe04
    char pad_e05[0xf60 - 0xe05];
    int mode;                    // +0xf60
    bool ModeOk() const { return mode == 0 || mode == 1; }

    UserList* GetUsers();           // 0x63d950
    bool HasUser(void* id);         // 0x641a60
    UserInfo* GetUser(void* id);    // 0x641a70
};
extern Session g_session;           // 0x193e520
extern char g_63ef;                 // 0x11b63ef
extern char g_63f3;                 // 0x11b63f3

extern "C" int __stdcall Xui_PropagateToChildrenChecked(void* scene, int a, int b, int c, int d, int e); // 0xb81691
extern "C" int __stdcall Xui_GetFocusHandle();       // 0xb8099a
extern "C" int __stdcall Xui_RegisterSlot(int h);    // 0xb809bb
void Wrap_ErrCode3();                                // 0x712a00
void PostCommand(void* scene, int a, int b, const WString* d);    // 0x73f7b0
void PostCommand2(void* scene, int a);                   // 0x73f630

struct CSRBaseLobby {
    virtual void v00();
    void* xuiScene;          // +0x04
    char pad_8[0x48 - 8];
    int f48;
    int f4c;
    char pad_50[0x3510c - 0x50];
    int f3510c;
    char pad_35110[0x35168 - 0x35110];
    int f35168;
    int f3516c;
    int f35170;
    int f35174;
    int f35178;
    char pad_3517c[2];
    char f3517e;
    char pad_3517f[0x35190 - 0x3517f];
    void SetFlagAndRefresh(int h);   // 0x427ca0
    int Sel() const { return f35168; }
    void Show(int b, int a) { Xui_PropagateToChildrenChecked(xuiScene, a, a, b, 0, 1); }
    void vf12();                     // 0x42b710
};

struct CPrivateLobby : CSRBaseLobby {
    int f35190;
    int f35194;
    int f35198;
    int f3519c;
    char f351a0;
    char pad_351a1;
    char f351a2;
    char f351a3;
    void vf12();
};

// FUNCTION: 0042d010 ?vf12@CPrivateLobby@@QAEXXZ
void CPrivateLobby::vf12()
{
    CSRBaseLobby::vf12();
    if (f351a0 != g_63f3 || f351a3) {
        f351a3 = 0;
        f351a0 = g_63f3;
        if (f351a0) {
            if (!g_63ef) {
                Show(f3519c, f35198);
            } else {
                int last = f35194;
                Show(last, f35190);
                int h = f35168;
                if (Xui_GetFocusHandle() != h) {
                    SetFlagAndRefresh(Sel());
                    Xui_RegisterSlot(Sel());
                    f48 = f4c = f35168;
                }
            }
        } else {
            if (!g_63ef) {
                Show(f35178, f35174);
            } else {
                Show(f35170, f3516c);
                f48 = f4c = f3510c;
            }
        }
    }
    if (g_63ef && f351a0) {
        int h = f35168;
        if (Xui_GetFocusHandle() != h) {
            SetFlagAndRefresh(Sel());
            Xui_RegisterSlot(Sel());
            f48 = f4c = f35168;
        }
    }
    LockGuard lock;
    if (g_session.state == 7) {
        if (g_session.ModeOk()) {
            if (g_63ef && f3517e && !g_63f3)
                Wrap_ErrCode3();
            if (f351a2) {
                f351a2 = 0;
                WString name;
                UserList* l = g_session.GetUsers();
                UserNode* n = l->first;
                UserNode* end = &l->sentinel;
                while (n != end) {
                    if (!name.IsBlankWide())
                        break;
                    PCNetwork::GameUser* u = dynamic_cast<PCNetwork::GameUser*>(n->user);
                    n = n->next;
                    if (g_session.HasUser(u->id)) {
                        if (g_session.GetUser(u->id)->ready)
                            name = u->name;
                    }
                }
                if (!name.IsBlankWide())
                    PostCommand(xuiScene, 0x36, 0, &name);
            }
        } else if (!f351a2 && !g_session.pending) {
            f351a2 = 1;
            if (g_63ef)
                PostCommand2(xuiScene, 0x35);
        }
    }
}
