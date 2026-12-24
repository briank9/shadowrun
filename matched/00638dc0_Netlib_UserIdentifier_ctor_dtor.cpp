// STATUS: MATCH
// DOES: [Network] Reads the invitation that a player has accepted and keeps it for the game.
// NAME: Netlib::LiveConnection::AcceptInvitation
struct UserIdentifier;
struct UserVTable { void (__thiscall* Refresh)(UserIdentifier*); };
extern UserVTable vt_UserIdentifier;
extern void* vt_KeyPair;
extern void* vt_NetworkAddress;
extern void* vt_NetworkTrunkPortAddress;
extern int g_defaultPort;

struct Pair { unsigned lo, hi; };
struct Bytes16 { unsigned char data[16]; };
struct Bytes36 { unsigned char data[36]; };
struct Info {
    Pair user, session;
    int pad10;
    Pair key;
    Bytes36 address;
    Bytes16 secret;
    int active;
};
int __stdcall Ordinal_5315(unsigned index, Info* info);

struct UserIdentifier {
    UserVTable* vt;
    char text[0x44];
    Pair id;
    UserIdentifier() {
        id.lo = 0;
        id.hi = 0x80000000;
        text[0] = 0;
        vt = &vt_UserIdentifier;
    }
    void Set(const Pair& value) {
        id = value;
        vt->Refresh(this);
    }
};
#pragma pack(push, 2)
struct NetworkAddress {
    void* vt;
    char text[64];
    bool empty;
    char flags;
    Bytes36 address;
    short pad;
    NetworkAddress() {
        vt = &vt_NetworkAddress;
    }
    void Set(const Bytes36& addr) {
        empty = false;
        flags = 0;
        address = addr;
        text[0] = 0;
    }
};
struct KeyPair {
    void* vt;
    char text[64];
    bool empty;
    char flags;
    Pair key;
    bool noSecret;
    char flags2;
    Bytes16 secret;
    KeyPair() { text[0] = 0; vt = &vt_KeyPair; }
    void Set(const Pair& a, const Bytes16& b) {
        empty = false;
        flags = 0;
        key = a;
        noSecret = false;
        secret = b;
        flags2 = 0;
    }
};
#pragma pack(pop)
struct Trunk {
    void* vt;
    char text[64];
    NetworkAddress address;
    unsigned kind, port;
    Trunk() {
        text[0] = 0;
        vt = &vt_NetworkTrunkPortAddress;
        address.empty = true;
        address.text[0] = 0;
        kind = 4;
        port = 0x80000000;
    }
    void Set(const NetworkAddress& addr, const int& type, const int& port);
};
struct Registry {
    char pad0[0x2d0];
    unsigned index;
    void Select(const unsigned& index);
};
extern Registry* g_registry;
struct State {
    void CopyFromPair(const UserIdentifier& u, const UserIdentifier& s, const KeyPair& key,
                      const Trunk& trunk, bool active);
};
struct Client {
    virtual void v0();
    virtual void ChangeIndex(unsigned index);
    char pad4[12];
    bool ready;
    char pad11[7];
    State state;
    void SetUser(unsigned index);
};

// FUNCTION: 00638dc0
void Client::SetUser(unsigned index)
{
    Registry* registry = g_registry;
    if (registry->index < 4) {
        if (index != registry->index) {
            ChangeIndex(index);
            return;
        }
    } else {
        unsigned n = index;
        registry->Select(n);
    }
    Info info;
    if (Ordinal_5315(index, &info) == 0) {
        ready = true;
        UserIdentifier user;
        UserIdentifier session;
        NetworkAddress address;
        Trunk trunk;
        KeyPair key;
        user.Set(info.user);
        session.Set(info.session);
        address.Set(info.address);
        trunk.Set(address, 1, g_defaultPort);
        key.Set(info.key, info.secret);
        state.CopyFromPair(user, session, key, trunk, info.active != 0);
    }
}
