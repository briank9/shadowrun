// FUNCTION: 0x009b2070
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Elem {
    int key;
    
};
struct Iter {
    Elem* p;
    Iter() {}
};
struct Array {
    int f0;
    Elem* begin;
    Elem* end;
    Iter Find(int key);
};
Iter Array::Find(int key) {
    Iter it;
    it.p = begin;
    while (it.p != end) {
        if (it.p->key == key)
            break;
        ++it.p;
    }
    return it;
}
