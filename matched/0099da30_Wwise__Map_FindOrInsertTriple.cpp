// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 0099da30 ?FindOrInsert@Map@@QAEPAJJJJ@Z
struct Triple {
    long k1;
    long k2;
    long val;
};

struct Map {
    int pad00;
    Triple* m_begin;
    Triple* m_end;
    Triple* AddLast();
    long* FindOrInsert(long k1, long k2, long val);
};

long* Map::FindOrInsert(long k1, long k2, long val) {
    Triple* it = m_begin;
    Triple* end = m_end;
    while (it != end) {
        if (it->k1 == k1 && it->k2 == k2) {
            long* p = &it->val;
            if (p) {
                *p = val;
                return p;
            }
            break;
        }
        ++it;
    }
    Triple* t = AddLast();
    if (!t) return 0;
    t->k2 = k2;
    t->k1 = k1;
    t->val = val;
    return &t->val;
}
