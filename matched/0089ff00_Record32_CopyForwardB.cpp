// STATUS: MATCH
// DOES: [Containers] Copies a range of 32-byte entries, first to last, to another place and returns the end of the copy.
#include <new>
struct Record {
    float time;
    int a,b;
    int padding;
    int c,d;
    float value;
    int e;
    Record(const Record& r) throw()
        : time(r.time), a(r.a), b(r.b), c(r.c), d(r.d), value(r.value), e(r.e) {}
};
// FUNCTION: 0089ff00
Record* Record32_CopyForwardB(const Record* first, const Record* last, Record* dst) {
    for (; first != last; ++first, ++dst)
        new (dst) Record(*first);
    return dst;
}
