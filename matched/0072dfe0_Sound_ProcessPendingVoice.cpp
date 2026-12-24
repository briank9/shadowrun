// STATUS: MATCH
// DOES: [Network] The server takes the next waiting player into the match, one at a time.
// NAME: Net_AdmitNextWaitingPlayer
void __cdecl Net_LockEnter();               // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Moniker {
    int d[20];
    Moniker(const Moniker& o);              // 0x429fd0
};

namespace Netlib {
struct User { virtual ~User(); };
}

namespace PCNetwork {
struct GameUser : Netlib::User {
    char pad_4[0x58 - 4];
    Moniker moniker;                        // +0x58
    char id[0x1d4 - 0xa8];                  // +0xa8
    int handle;                             // +0x1d4
    char pad_1d8[0x1f0 - 0x1d8];
    char pending;                           // +0x1f0
    char busy;                              // +0x1f1
};
}

struct UserNode {
    char pad_0[0x50];
    Netlib::User* user;                     // +0x50
    UserNode* next;                         // +0x54
};

struct UserList {
    char pad_0[0x54];
    UserNode* first;                        // +0x54
    char pad_58[8];
    char end;                               // +0x60
};

struct GameClient {
    char pad_0[0x1b1];
    char active;                            // 0x1b1
    char pad_1b2[0xb28 - 0x1b2];
    unsigned flags;                         // 0xb28
    bool IsActive() const { return active != 0; }
    bool HasVoice() const { return (flags >> 2) & 1; }
};

struct Session {
    UserList* GetUsers();                   // 0x63d950
    GameClient* GetClient(void* id);        // 0x680d90
};
extern Session g_session;                   // 0x193e520
extern int g_netState;                      // 0x193e588
extern GameClient* g_localClient;           // 0x193f658

struct VoiceMgr {
    void Send(Moniker m);                   // 0x72dec0
    void ProcessPending();
};

// FUNCTION: 0072dfe0
void VoiceMgr::ProcessPending()
{
    LockGuard lock;
    if (g_netState == 7 && g_localClient != 0 && g_localClient->IsActive() && g_localClient->HasVoice()) {
        UserList* l = g_session.GetUsers();
        for (UserNode* n = l->first; n != (UserNode*)&l->end; ) {
            PCNetwork::GameUser* gu = dynamic_cast<PCNetwork::GameUser*>(n->user);
            n = n->next;
            if (!gu->busy && !gu->pending && gu->handle != (int)0x80000000 &&
                g_session.GetClient(gu->id)->HasVoice()) {
                gu->pending = 1;
                Network_CheckLockHoldTime();
                Send(gu->moniker);
                Net_LockEnter();
                break;
            }
        }
    }
}
