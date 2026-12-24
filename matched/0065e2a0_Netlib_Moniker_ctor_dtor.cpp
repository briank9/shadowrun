// STATUS: MATCH
// DOES: [Network] Creates a list entry with the LIVE id of a user.
// NAME: UserListNode_Construct
#include <string.h>
#pragma intrinsic(memcpy)
namespace Netlib {
struct Id {
    unsigned low, high;
};
struct Moniker {
    virtual void Build();
    char name[0x40];
    int field44;
    __forceinline Moniker(const Moniker& o) { memcpy(name, o.name, 64); }
};
struct UserIdentifier : Id, Moniker {
    virtual void Build();
    __forceinline UserIdentifier(const UserIdentifier& o) : Id(o), Moniker(o) {}
};
struct Record {
    UserIdentifier user;
    unsigned index;
    int a, b;
    Record(const UserIdentifier& src, const unsigned& id, int second, int first);
};

// FUNCTION: 0065e2a0
Record::Record(const UserIdentifier& src, const unsigned& id, int second, int first)
    : user(src), index(id), a(first), b(second) {}
}
