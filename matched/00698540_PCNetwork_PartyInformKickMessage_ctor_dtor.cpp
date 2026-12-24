// STATUS: 99.4% only the /GS shadow slots for this and the gamertag are exchanged
// DOES: [Network] Kicks a player from the party by gamertag: tells the connected members about the kick, and asks the player to leave when this machine is the authority, otherwise sends the request to the authority.
// NAME: PCNetwork::Party::Kick (own name)
#include <string.h>
#pragma intrinsic(wcscmp)

void Network_EnterLock();
void Network_CheckLockHoldTime();
struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct LogObj {
    char pad[9];
    bool enabled, file, console;
    char pad0c[0x60];
    int minimum;
};
struct LogSlot {
    LogObj* obj;
    int level;
    int pad08;
    LogSlot(int level, const char* name);
};
void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int Log_PrintFormatted(LogSlot*, const char*, ...);

#define PARTY_LOG(severity, ...) do { \
    static LogSlot* cached; \
    LogSlot* p = cached; \
    if (!p) { \
        CritSect_EnterAddRef(); \
        p = cached; \
        if (!p) { \
            static LogSlot slot(severity, "party"); \
            p = &slot; \
            cached = p; \
        } \
        CritSection_ReleaseRef(); \
    } \
    LogObj* o = p->obj; \
    if (o->enabled || o->file || o->console) { \
        int threshold = o->minimum; \
        if (p->level >= threshold) Log_PrintFormatted(p, __VA_ARGS__); \
    } \
} while (0)

struct GamerTag { wchar_t s[32]; };
struct Identifier { int id, flags; GamerTag tag; };
struct Message;
struct Connection {
    bool Disconnected();
    void Send(const Message&);
};
struct Peer {
    char pad[0xb08];
    Connection* connection;
    Connection* GetConnection() const { return connection; }
};

extern int g_messageType;
struct Message {
    virtual void Dispatch();
    int type;
    Connection* target;
    int flags;
    Message(Connection* c) : type(g_messageType), target(c), flags(0) {}
};

namespace Netlib {
struct User { virtual void vf00(); char pad04[0xa8 - 4]; };
}

namespace PCNetwork {
struct PartyUser : Netlib::User {
    Identifier identifier;
    int padf0;
    GamerTag name;
};
struct PartyInformKickMessage : Message {
    GamerTag tag;
    PartyInformKickMessage(Connection* c, const GamerTag& name) : Message(c), tag(name) {}
};
struct PartyKickRequestMessage : Message {
    Identifier identifier;
    PartyKickRequestMessage(Connection*, const Identifier&);
};
struct ListNode {
    char pad[0x50];
    Netlib::User* user;
    ListNode* next;
};
struct ListOwner {
    char pad[0x54];
    ListNode* first;
    char pad58[8];
    ListNode end;
};
struct Party {
    char pad[0xca8];
    Peer* authority;
    char padcac[0xf60 - 0xcac];
    int mode;
    bool MatchesName(const GamerTag&);
    void AppendNamedEntry(int, const GamerTag&);
    ListOwner* GetNested();
    bool HasPeer(const Identifier&);
    Peer* GetPeer(const Identifier&);
    Peer* GetAuthority() const { return authority; }
    bool IsAuthority();
    void RequestLeave(const Identifier&);
    void Kick(const GamerTag& name);
};

// FUNCTION: 00698540
void Party::Kick(const GamerTag& name) {
    LockGuard lock;
    if (MatchesName(name)) return;
    if (mode != 0 && mode != 1) {
        AppendNamedEntry(5, name);
        return;
    }
    ListOwner* list = GetNested();
    ListNode* node = list->first;
    while (node != &list->end) {
        PartyUser* user = dynamic_cast<PartyUser*>(node->user);
        node = node->next;
        const Identifier& id = user->identifier;
        if (HasPeer(id)) {
            Connection* peer = GetPeer(id)->connection;
            if (!peer->Disconnected()) {
                PartyInformKickMessage notice(peer, name);
                peer->Send(notice);
                PARTY_LOG(1, "Kick notice for %s send to %s", name.s, user->name.s);
            }
        }
        if (wcscmp(name.s, user->name.s) == 0) {
            if (IsAuthority()) {
                RequestLeave(id);
                PARTY_LOG(1, "%s has been asked to leave", name.s);
            } else {
                Connection* host = GetAuthority()->GetConnection();
                if (!host->Disconnected()) {
                    PartyKickRequestMessage request(host, id);
                    host->Send(request);
                    PARTY_LOG(1, "Kick action sent to authority; %s will be asked to leave", name.s);
                } else {
                    PARTY_LOG(2, "Leader has no connectivity to the authority; unable to kick %s", name.s);
                }
            }
        }
    }
}
}
