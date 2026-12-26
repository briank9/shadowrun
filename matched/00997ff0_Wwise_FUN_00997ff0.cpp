// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00997ff0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether an array contains the given key.
// NAME: AkArray_Contains_00997ff0

struct Entry {
    int key;
    int val;
};

struct AkKeyArr {
    int pad0;
    Entry* begin;
    Entry* end;

    int* Exists(int key) {
        Entry* p = begin;
        while (p != end) {
            if (p->key == key) break;
            ++p;
        }
        if (p != end) return &p->val;
        return 0;
    }
};

struct Obj {
    int pad[0x40];
    AkKeyArr arr;

    bool HasKey(int key);
};

bool Obj::HasKey(int key) {
    return (bool)(arr.Exists(key) != 0);
}
