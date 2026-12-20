// STATUS: 17.9% (from twin 009cb4f0)
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Val8 {
    int v1;
    int v2;
};

struct Pair12 {
    int key;
    Val8 val;
};

struct Map12 {
    int m_uReserved;
    Pair12* m_pItems;
    Pair12* m_pEnd;

    Pair12* AddLast();
    Val8* Exists(int key) {
        Pair12* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->val : 0;
    }

    Val8* Set(int key, Val8 val);
};

// FUNCTION: 0099da30
Val8* Map12::Set(int key, Val8 val) {
    Val8* p = Exists(key);
    if (p) {
        *p = val;
    } else {
        Pair12* pItem = AddLast();
        if (pItem) {
            pItem->key = key;
            pItem->val = val;
            p = &pItem->val;
        }
    }
    return p;
}
