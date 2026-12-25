// FUNCTION: 007154b0
// STATUS: MATCH
// DOES: [Containers] Builds a number of 336-byte entries as copies of one value and returns the end of the filled range.

#include <vector>

struct Elem150 {
    virtual void v0();
    char pad[0x14c];
    Elem150(const Elem150& o);
};

struct MyVec150 : std::vector<Elem150> {
    Elem150* TestUfill(Elem150* p, unsigned n, const Elem150& v);
};

Elem150* MyVec150::TestUfill(Elem150* p, unsigned n, const Elem150& v) {
    return _Ufill(p, n, v);
}
