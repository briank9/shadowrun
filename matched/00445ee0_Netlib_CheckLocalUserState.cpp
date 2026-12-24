// STATUS: MATCH
// DOES: [Menus] Returns what the vote screen offers now: call a vote, vote, player actions or party actions.
// NAME: VoteKickScene::GetMode
void Net_Lock();
void Network_CheckLockHoldTime();
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};

namespace Netlib {
struct LocalUser { virtual ~LocalUser(); };
struct UserIdentifier {
    unsigned data[20];
    UserIdentifier& operator=(const UserIdentifier& id);
};
}
using Netlib::UserIdentifier;
namespace sr {
struct SrLocalUser : Netlib::LocalUser {
    int pad4;
    UserIdentifier id;
};
}

struct PairState {
    char pad[0x44];
    int value;
    int GetValue() const {return value;}
    bool operator==(const PairState& other) const;
};
struct GameUser {
    char pad[0x148];
    PairState state;
};
struct CurrentSession {
    char pad[0xc9];
    bool ready;
    char padCA[0x170 - 0xca];
    bool active;
    const UserIdentifier& First(UserIdentifier& out) const;
    const UserIdentifier& Second(UserIdentifier& out) const;
};
struct Network {
    char pad[0x68];
    int state;
    CurrentSession* Current();
    bool HasUser(const UserIdentifier& id);
    GameUser* Find(const UserIdentifier& id);
    bool Linked(const UserIdentifier& id, const UserIdentifier& other);
};
struct Context {
    char pad[0x58];
    bool active;
    char pad59[0xa8 - 0x59];
    int mode;
};
extern Network g_network;
extern Netlib::LocalUser* g_localUsers[];
extern Context* g_context;
extern UserIdentifier g_defaultId;
extern int g_defaultState;

inline Netlib::LocalUser* GetUser(const unsigned& i) { Netlib::LocalUser* u = *(Netlib::LocalUser* volatile*)&g_localUsers[i]; return u; }

struct Lobby {
    char pad[0x2c];
    unsigned index;
    char pad30[0xb8 - 0x30];
    UserIdentifier firstId, secondId;
    char pad158[0x164 - 0x158];
    bool checkLink;
    int CheckLocalUserState();
};

// FUNCTION: 00445ee0
int Lobby::CheckLocalUserState()
{
    NetLockGuard lock;
    if (g_network.state != 7)
        return 0;
    if (!g_localUsers[index])
        return 0;
    sr::SrLocalUser* local = dynamic_cast<sr::SrLocalUser*>(GetUser(index));
    bool allowed = true;
    if (g_context && g_context->active && g_context->mode != 7 && g_context->mode != 9)
        allowed = false;
    if (g_network.Current()->ready && allowed) {
        CurrentSession* session = g_network.Current();
        UserIdentifier secondKey, firstKey, id;
        GameUser* first = 0;
        GameUser* second = 0;
        if (g_network.HasUser(session->First(firstKey)))
            first = g_network.Find(session->First(firstKey));
        if (g_network.HasUser(session->Second(secondKey)))
            second = g_network.Find(session->Second(secondKey));
        firstId = session->First(id);
        secondId = session->Second(id);
        if (!first || !second || second->state == first->state || g_defaultState == second->state.GetValue()) {
            if (!session->active)
                return 4;
            return 3;
        }
    } else if (checkLink) {
        if (g_network.Linked(local->id, g_defaultId))
            return 2;
        return 1;
    }
    return 5;
}
