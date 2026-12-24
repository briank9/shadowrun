// STATUS: MATCH
// DOES: [Network] Copies an entry of the list of registered session keys.
// NAME: Netlib::KeyPairs::Entry::Entry_Copy
namespace Netlib {
struct Moniker {
    virtual void format();
    char name[64];
};
#pragma pack(push, 2)
struct Endpoint { unsigned __int64 id; unsigned short port; };
struct Address { unsigned __int64 high, low; unsigned short port; };
#pragma pack(pop)
struct Peer : Moniker {
    virtual void format();
    Endpoint endpoint;
    Address address;
};
struct Record {
    bool enabled;
    int index;
    Peer peer;
    Record(const Record&);
};

// FUNCTION: 00639ad0
Record::Record(const Record& other)
    : enabled(other.enabled), index(other.index), peer(other.peer) {}
}
