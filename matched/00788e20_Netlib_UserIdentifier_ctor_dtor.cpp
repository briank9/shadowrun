// STATUS: MATCH
// DOES: [Network] Lets a local user join the party of another player.
// NAME: Party_JoinUser
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS(const wchar_t*);
    void Release() throw() {
        if (s && InterlockedDecrement((long*)s - 1) == 0)
            Mem_FreeOrRelease((long*)s - 1, g_heap);
    }
    WS& operator=(const WS& other) throw() {
        Release();
        s = other.s;
        if (s)
            InterlockedIncrement((long*)s - 1);
        return *this;
    }
    ~WS() throw() { Release(); }
};

struct Id {
    unsigned lo, hi;
};
struct Key {
    unsigned short words[5];
};
struct Info {
    Id id;
    Key key;
    WS a, b;
    Info() {}
    ~Info() throw();
};
struct Name {
    char text[0x40];
};
struct Identifier {
    virtual void vf0();
    Name name;
    unsigned flags;
};
namespace Netlib {
struct UserId : Id {
    UserId() { lo = 0; hi = 0x80000000; }
};
struct UserIdentifierBase : Identifier, UserId {
    UserIdentifierBase() { name.text[0] = 0; }
};
struct UserRecord;
struct UserIdentifier : UserIdentifierBase {
    virtual void vf0();
    void Register(UserRecord*);
};
struct UserRecord : UserIdentifier {
    char pad50[0xa0 - 0x50];
    char details[0x144 - 0xa0];
    char session[1];
};
}

struct Peer {
    WS name;
    unsigned flags;
    Netlib::UserIdentifier user;
};

struct Slot {
    unsigned value;
    Slot(unsigned n) : value(n) {}
};
struct Registry {
    Slot Find(Netlib::UserIdentifier*);
};
struct Record {
    char pad[0x58];
    wchar_t name[1];
};
struct NetworkAddress {
    void Register(const Slot&, const int&, void*, void*, void*, const Info&, const Peer&, int);
};
struct Manager {
    void SetCallback(void*);
};
extern Registry* g_registry;
extern NetworkAddress* g_address;
extern Manager g_manager;
extern Id g_netId;
extern void* g_callback;
extern void* g_handler;
Record* Lookup_FindInGlobalTable(Netlib::UserIdentifier*);

// FUNCTION: 00788e20
void Netlib::UserIdentifier::Register(UserRecord* source) {
    Slot slot = g_registry->Find(source);
    if (slot.value < 4) {
        Info info;
        Peer peer;
        NetworkAddress* address = g_address;
        info.id = g_netId;
        {
            WS name(Lookup_FindInGlobalTable(source)->name);
            peer.name = name;
        }
        Id* id = source;
        static_cast<Id&>(peer.user) = *id;
        peer.user.name.text[0] = 0;
        info.key.words[4] = 0xffff;
        *(Id*)info.key.words = g_netId;
        for (int i = 0; i < 4; ++i)
            info.key.words[i] ^= info.key.words[4];
        g_manager.SetCallback(&g_callback);
        address->Register(slot, 1, &g_handler, source->session, source->details,
                          info, peer, 1);
    }
}
