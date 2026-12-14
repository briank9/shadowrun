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

// FUNCTION: 005ebfd0
void CopyForward(Record* dest, unsigned count, const Record& value) {
    for (; count > 0; --count, ++dest) new (dest) Record(value);
}
