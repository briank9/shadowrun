// STATUS: 97.5% bitfield copy: operand order of the first xor (s^d vs d^s) differs
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Record {
    int value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    static __forceinline void Copy(Record* pd, const Record* ps) { Record& dd = *pd; const Record& s = *ps; dd.a = s.a; dd.b = s.b; dd.c = s.c; dd.d = s.d; }
};

// FUNCTION: 005ebd10
void __stdcall Record_CopyNullable_005ebd10(Record* p, const Record* s) {
    if (p != 0) {
        p->a = 0; p->b = 0; p->c = 0; p->d = 0;
        p->value = s->value;
        _ReadWriteBarrier();
        Record::Copy(p, s);
    }
}
