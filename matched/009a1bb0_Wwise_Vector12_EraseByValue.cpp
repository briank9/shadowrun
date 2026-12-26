// FUNCTION: 009a1bb0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Removes the entry with the given key from an array, when there is one.
// NAME: AkArray_Remove_009a1bb0

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Elem12 { int key; int b; int c; };

struct Vec12 {
    int pad_0;
    Elem12* begin;
    Elem12* end;
    void EraseByValue(int key);
};

void Vec12::EraseByValue(int key) {
    Elem12* e = end;
    Elem12* p = begin;
    if (p != e) {
        do {
            if (p->key == key) break;
            ++p;
        } while (p != e);
        _ReadWriteBarrier();
        if (p != e) {
            Elem12* last = e - 1;
            while (p < last) {
                *p = *(p + 1);
                ++p;
            }
            --end;
        }
    }
}
