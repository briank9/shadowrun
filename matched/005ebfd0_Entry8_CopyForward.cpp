// STATUS: MATCH
// DOES: [Containers] Builds a number of 8-byte entries in empty memory as copies of one value.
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

// FUNCTION: 005ebfd0
void CopyForward(Record* dest, unsigned count, const Record& value) {
    for (; count > 0; --count, ++dest) new (dest) Record(value);
}
