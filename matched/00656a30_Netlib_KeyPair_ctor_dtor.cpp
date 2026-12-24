// STATUS: MATCH
// DOES: [Network] Takes over the match that a friend is playing.
// NAME: Netlib::FriendGameSearch::HandleResult
extern "C" __declspec(dllimport) int __cdecl wsprintfW(wchar_t*, const wchar_t*, ...);
void NetLock_Enter();
void Network_CheckLockHoldTime();
struct NetLockGuard {
    NetLockGuard() { NetLock_Enter(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};
struct MemTag {
    int value;
    MemTag(int n) : value(n) {}
    MemTag(const MemTag& tag) : value(tag.value) {}
};
struct Allocator {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

namespace Netlib {

struct SessionId {
    bool empty;
    char pad[9];
    SessionId() : empty(true) {}
};
struct KeyBase {
    virtual void Format();
    char text[64];
    KeyBase() { text[0] = 0; }
};
struct KeyPair : KeyBase {
    SessionId session;
    bool empty;
    char key[17];
    KeyPair() : empty(true) {}
    void Set(const void* id, const void* key);
};
struct SessionRecord {
    char data[0x2c];
    char key[16];
};
struct ResultBuffer {
    unsigned count;
    SessionRecord* entries;
};
struct FriendInfo {
    char pad[8];
    char name[0xc4 - 8];
};
struct WideName {
    wchar_t value[32];
    WideName(const wchar_t* name);
};
struct Peer {
    virtual void v0();
    virtual void v1();
    virtual const int* State();
    void InsertUnique(WideName name);
};
struct Listener {
    virtual void v0();
    virtual void Add(Peer* peer);
    virtual bool Contains(Peer* peer);
};
struct PeerList {
    char pad[0x1c];
    Peer* Find(const SessionId& id);
    void Append(Peer* const& peer);
};
struct SessionRing {
    char pad[0x90 - 0x24];
    bool Find(const SessionId& id);
};
struct FriendGameSearch {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual Peer* Create(KeyPair& pair, SessionRecord* record, const wchar_t* name);
    int pad4;
    PeerList peers;
    SessionRing ring;
    Listener* listener;
    int pad94;
    int resultCount;
    char pad9c[0xb4 - 0x9c];
    FriendInfo* friends;
    int padb8;
    ResultBuffer* results;
    int padc0[2];
    int index;
    void ResetBuffers();
    bool HandleResult();
};

// FUNCTION: 00656a30
bool FriendGameSearch::HandleResult()
{
    NetLockGuard lock;
    if (!results) {
        ResetBuffers();
        return false;
    }
    if (!listener) {
        ResetBuffers();
        return false;
    }
    Listener* owner = listener;
    if (results->count > 0 && results->entries) {
        KeyPair pair;
        pair.Set(results->entries, results->entries->key);
        wchar_t name[32];
        wsprintfW(name, L"%S", friends[index].name);

        if (!ring.Find(pair.session)) {
            Peer* peer = peers.Find(pair.session);
            if (peer) {
                if (owner->Contains(peer))
                    peer->InsertUnique(name);
                else if (*peer->State() == 1)
                    owner->Add(peer);
            } else {
                Peer* created = Create(pair, results->entries, name);
                Peer* entry = created;
                if (created && *created->State() == 1) {
                    ++resultCount;
                    created->InsertUnique(name);
                    peers.Append(entry);
                    owner->Add(created);
                }
            }
        }
    }
    if (results) {
        Allocator* allocator = g_allocator;
        allocator->Free(results, MemTag(0x7f));
        results = 0;
    }
    ++index;
    return true;
}

}
