// FUNCTION: 009154f0
// STATUS: MATCH
// DOES: [Containers] Fills empty memory with the given number of copies of one 68-byte entry and returns the end.

#include <vector>

struct Elem44 {
    virtual void v0();
    char pad[0x40];
    Elem44(const Elem44& o);
};

struct MyVec44 : std::vector<Elem44> {
    Elem44* TestUfill(Elem44* p, unsigned n, const Elem44& v);
};

Elem44* MyVec44::TestUfill(Elem44* p, unsigned n, const Elem44& v) {
    return _Ufill(p, n, v);
}
