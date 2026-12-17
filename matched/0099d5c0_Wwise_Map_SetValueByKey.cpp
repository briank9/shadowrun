// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099d5c0
// STATUS: 52.5%
struct Pair {
    int key;
    int* val;
};
struct Map {
    int pad0;
    int pad4;
    Pair* m_begin;
    Pair* m_end;
    int SetValueByKey(int key, int val);
};
int Map::SetValueByKey(int key, int val) {
    Pair* p = m_begin;
    Pair* end = m_end;
    if (p != end) {
        do {
            if (p->key == key)
                break;
            ++p;
        } while (p != end);
        if (p != end) {
            int** pv = &p->val;
            if (pv) {
                (*pv)[1] = val;
                return 1;
            }
        }
    }
    return 0x14;
}
