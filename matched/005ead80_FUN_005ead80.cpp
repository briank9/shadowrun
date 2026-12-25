// STATUS: MATCH
// DOES: [Containers] Creates a copy of a cell key with its four mark bits in raw memory; does nothing if the memory is null.
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Record {
    int value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    static void Copy(Record* pd, const Record* ps);
};

// FUNCTION: 005ead80 ?Copy@Record@@SAXPAU1@PBU1@@Z
void Record::Copy(Record* pd, const Record* ps) {
    if (pd) {
        Record& dd = *pd;
        const Record& s = *ps;
        dd.a = dd.b = dd.c = dd.d = 0; _ReadWriteBarrier();
        dd.value = s.value;
        dd.a = s.a; dd.b = s.b; dd.c = s.c; dd.d = s.d;
    }
}
