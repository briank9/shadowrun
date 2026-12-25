// STATUS: MATCH
// DOES: [Containers] Fills raw memory with n copies of a record of 44 bytes.
#include <new>

struct Element {
    int fields[11];
    Element(const Element&);
    ~Element();
};

// FUNCTION: 004466e0
void Array_ConstructElemsSEH(Element* dst, unsigned n, const Element& value) {
    Element* start = dst;
    try {
        for (; n > 0; --n, ++dst)
            new (dst) Element(value);
    } catch (...) {
        for (; start != dst; ++start)
            start->~Element();
        throw;
    }
}
