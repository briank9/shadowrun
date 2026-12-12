// STATUS: 97.9% first flag xor interchanges source and destination operands
#include <new>
struct Record {
    volatile int value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    Record(const Record& rhs) {
        a = b = c = d = 0;
        value = rhs.value;
        a = rhs.a;
        b = rhs.b;
        c = rhs.c;
        d = rhs.d;
    }
};

// FUNCTION: 005ebd90
Record* CopyFlagBits(const Record* first, const Record* last, Record* dst) {
    for (; first != last; ++first, ++dst) new (dst) Record(*first);
    return dst;
}
