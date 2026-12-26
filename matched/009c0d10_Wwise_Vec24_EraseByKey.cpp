// FUNCTION: 009c0d10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Removes the entry with the given key from an array, when there is one.
// NAME: AkArray_Remove_009c0d10

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Elem24 { int key; int b[5]; };

struct Vec24 {
    int pad_0;
    Elem24* begin;
    Elem24* end;
    void EraseByKey(int key);
};

void Vec24::EraseByKey(int key) {
    Elem24* e = end;
    Elem24* p = begin;
    if (p != e) {
        do {
            if (p->key == key) break;
            ++p;
        } while (p != e);
        _ReadWriteBarrier();
        if (p != e) {
            Elem24* last = e - 1;
            while (p < last) {
                *p = *(p + 1);
                ++p;
            }
            --end;
        }
    }
}
