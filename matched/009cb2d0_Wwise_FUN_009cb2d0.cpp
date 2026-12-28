// STATUS: MATCH
// FUNCTION: 0x009cb2d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Looks in the array from the address at +0x04 to the one at +0x08 (entries of 12 bytes) for the entry with the given key and writes an iterator to it, or to the end when it is missing, to the place given by the first argument.
// NAME: AkArray_FindIterator12_009cb2d0

struct Elem {
    int key;
    char pad[8];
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
