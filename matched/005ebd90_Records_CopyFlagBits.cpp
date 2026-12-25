// STATUS: MATCH
// DOES: [Containers] Copies a range of 8-byte entries, first to last, to another place and returns the end of the copy.
#include <new>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Record {
    int value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    static __forceinline void Copy(Record* pd, const Record* ps) { Record& dd = *pd; const Record& s = *ps; dd.a = s.a; dd.b = s.b; dd.c = s.c; dd.d = s.d; }
    Record(const Record& rhs) {
        a = b = c = d = 0;
        value = rhs.value;
        _ReadWriteBarrier();
        Copy(this, &rhs);
    }
};

// FUNCTION: 005ebd90
Record* CopyFlagBits(const Record* first, const Record* last, Record* dst) {
    for (; first != last; ++first, ++dst) new (dst) Record(*first);
    return dst;
}
