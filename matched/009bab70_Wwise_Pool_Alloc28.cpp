// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of an array, with more memory when it is full, and returns its place, or zero when that fails.
// NAME: AkArray_AddLast_009bab70
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Elem1C {
    int f0, f4, f8, fc;
    int f10, f14, f18;
};
struct Pool1C {
    unsigned capacity;
    Elem1C* begin;
    Elem1C* end;
    bool Grow(unsigned n);
    // FUNCTION: 009bab70
    Elem1C* Alloc();
};
Elem1C* Pool1C::Alloc() {
    unsigned len = (unsigned)(end - begin);
    bool b_ = len < capacity || (Grow(2) && len < capacity); if (b_) {
        Elem1C* p = end;
        if (p != 0) {
            p->f10 = 0;
            p->f14 = 0;
            p->f18 = 0;
        }
        _ReadWriteBarrier();
        Elem1C* res = end;
        end = res + 1;
        return res;
    }
    return 0;
}
