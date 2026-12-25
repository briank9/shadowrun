// FUNCTION: 00689a20
// STATUS: MATCH
// DOES: [Containers] Builds a number of 88-byte entries as copies of one value and returns the end of the filled range.

#include <vector>

struct Moniker {
    virtual void v0();
    char pad[0x54];
    Moniker(const Moniker& o);
};

struct MyVec : std::vector<Moniker> {
    Moniker* TestUfill(Moniker* p, unsigned n, const Moniker& v);
};

Moniker* MyVec::TestUfill(Moniker* p, unsigned n, const Moniker& v) {
    return _Ufill(p, n, v);
}
