// STATUS: MATCH
// DOES: [Network] Tells whether there has already been a vote between two players.
// NAME: PCNetwork::GameConnection::HasVoteTakenPlace
#define _SECURE_SCL 0
#include <vector>
struct Id {
    __int64 v;
    bool operator==(const Id& o) const { return v == o.v; }
};
struct Base0 { int pad[0x48 / 4]; };
struct Obj : Base0, Id { };
__forceinline const Id* AsId(const Obj* p) { return p; }

struct Link {
    int pad0[0x48 / 4];
    Id from;
    int pad1[0x48 / 4];
    Id to;
};

struct Table {
    int pad[0xf88 / 4];
    std::vector<Link> links;
    bool FindPair(const Obj* x, const Obj* y);
};

// FUNCTION: 00688c20
bool Table::FindPair(const Obj* x, const Obj* y)
{
    std::vector<Link>::iterator end = links.end();
    for (std::vector<Link>::iterator it = links.begin(); it != end; ++it) {
        if (it->from == *AsId(x) && it->to == *AsId(y))
            return true;
        if (it->from == *AsId(y) && it->to == *AsId(x))
            return true;
    }
    return false;
}
