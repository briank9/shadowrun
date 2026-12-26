// STATUS: MATCH
// ADDRESS: 0x0099a140
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches an array for an entry with the given key and returns an iterator to it, or to the end.
// NAME: AkArray_FindEx_0099a140

struct Item { int key; int rest[9]; };
struct Iter { Item* p; Iter(Item* x) : p(x) {} };

struct Vec {
    int pad;
    Item* begin;
    Item* end;
    Iter Wwise_FUN_0099a140(int key);
};

// FUNCTION: 0x0099a140
Iter Vec::Wwise_FUN_0099a140(int key) {
    Item* p = begin;
    if (p != end) {
        do {
            if (p->key == key)
                return Iter(p);
            ++p;
        } while (p != end);
        return Iter(p);
    }
    return Iter(p);
}
