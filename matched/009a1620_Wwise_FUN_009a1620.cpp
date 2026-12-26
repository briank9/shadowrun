// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a1620
// STATUS: MATCH
// DOES: [Audio] Searches an array for an entry with the given key and returns an iterator to it, or to the end.
// NAME: AkArray_FindEx_009a1620

struct Elem {
    int key;
    int a;
    int b;
};

struct Iter {
    Elem* p;
    Iter() {}
};

struct Array {
    int pad0;
    Elem* begin;
    Elem* end;
    Iter FindEx(int key) {
        Iter it;
        it.p = begin;
        while (it.p != end) {
            if (it.p->key == key) break;
            it.p++;
        }
        return it;
    }
};

Iter (Array::*g_keep)(int) = &Array::FindEx;
