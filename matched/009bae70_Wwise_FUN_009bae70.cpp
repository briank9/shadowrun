// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009bae70
// STATUS: 46.4%
struct Entry {
    int key;
    int val;
    int pad8;
    unsigned char flags;
};
struct Mgr {
    int GetVal(int id);
};
extern Mgr* g_mgr;
struct Obj {
    char pad0[0x34];
    Entry* m_begin;
    Entry* m_end;
    int m_id;
    int m_key;
    int Lookup();
};
int Obj::Lookup() {
    Entry* p = m_begin;
    Entry* end = m_end;
    int key = m_key;
    while (p != end) {
        if (p->key == key)
            break;
        ++p;
    }
    if (p != end) {
        int* pv = &p->val;
        if (pv) {
            if (p->flags & 1) {
                return g_mgr->GetVal(m_id);
            }
            return *pv;
        }
    }
    return 0;
}
