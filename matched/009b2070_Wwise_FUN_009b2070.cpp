// STATUS: MATCH
// FUNCTION: 0x009b2070
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Looks in the array from the address at +0x04 to the one at +0x08 (entries of 4 bytes) for the entry with the given key and writes an iterator to it, or to the end when it is missing, to the place given by the first argument.
// NAME: AkArray_FindIterator4_009b2070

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
