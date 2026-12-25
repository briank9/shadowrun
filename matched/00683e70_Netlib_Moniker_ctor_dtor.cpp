// STATUS: MATCH
// DOES: [Network] Creates a copy of a pair of two user identifiers.
#include <string.h>
namespace Netlib {
struct Index { unsigned low, high; };
struct Moniker {
    char name[64];
    int id;
    virtual void Format();
    Moniker(const Moniker& rhs) { memcpy(name, rhs.name, sizeof(name)); }
};
struct PlayerIdentifier : Index, Moniker {
    virtual void Format();
};
struct Pair {
    PlayerIdentifier first, second;
    Pair(const Pair&);
};

// FUNCTION: 00683e70
Pair::Pair(const Pair& rhs) : first(rhs.first), second(rhs.second) {}
}
