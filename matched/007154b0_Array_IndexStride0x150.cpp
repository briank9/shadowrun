// FUNCTION: 007154b0
// STATUS: MATCH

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
