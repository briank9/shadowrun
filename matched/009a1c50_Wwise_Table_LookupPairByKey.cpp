// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a1c50
// STATUS: 46.2%
struct Pair {
    int a;
    int b;
    Pair() {}
    Pair(int x, int y) : a(x), b(y) {}
};
struct Entry {
    int key;
    Pair val;
};
struct Obj {
    char pad[0x84];
    Entry* m_first;
    Entry* m_last;
};
Pair __stdcall LookupPairByKey(Obj* obj, int key) {
    if (obj) {
        Entry* p = obj->m_first;
        Entry* end = obj->m_last;
        while (p != end) {
            if (p->key == key) {
                break;
            }
            ++p;
        }
        if (p != end) {
            Pair* pv = &p->val;
            if (pv) {
                return *pv;
            }
        }
    }
    return Pair(-1, 0);
}
