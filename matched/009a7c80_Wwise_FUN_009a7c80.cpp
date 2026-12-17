// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a7c80
// STATUS: MATCH

struct Elem {
    int key;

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
