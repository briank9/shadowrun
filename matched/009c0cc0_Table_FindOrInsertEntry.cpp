// STATUS: MATCH
// Wwise::Table_FindOrInsertEntry
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the entry for a key in an array and creates it when it is missing.
// NAME: AkArray_GetOrAdd_009c0cc0

struct Item {
    int key;
    int val[5];
};

struct Map {
    int cap;
    Item* begin;
    Item* end;

    Item* AddLast();
    int* Exists(int key) {
        Item* it = begin;
        while (it != end && it->key != key) ++it;
        if (it != end) return it->val;
        return 0;
    }
    int* Set(int key);
};

// FUNCTION: 009c0cc0
int* Map::Set(int key) {
    int* p = Exists(key);
    if (!p) {
        Item* n = AddLast();
        if (n) {
            n->key = key;
            return n->val;
        }
    }
    return p;
}
