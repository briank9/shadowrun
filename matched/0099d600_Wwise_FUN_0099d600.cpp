// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099d600
// STATUS: 44.4%
struct Val {
    char pad[0x3c];
    int a;
    int b;
    int c;
};
struct Pair {
    int key;
    Val* val;
};
struct Map {
    int pad0;
    int pad4;
    Pair* m_begin;
    Pair* m_end;
    int ResetByKey(int key);
};
int Map::ResetByKey(int key) {
    Pair* p = m_begin;
    Pair* end = m_end;
    if (p != end) {
        do {
            if (p->key == key)
                break;
            ++p;
        } while (p != end);
        if (p != end) {
            Val** pv = &p->val;
            if (pv) {
                (*pv)->c = (*pv)->b;
                return 1;
            }
        }
    }
    return 0x14;
}
