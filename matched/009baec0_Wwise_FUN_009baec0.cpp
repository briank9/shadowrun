// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009baec0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the settings that this sound object uses for a sound state: its own or the general ones of the state group.
// NAME: Wwise::Node_GetStateSettings

struct Mgr {
    int Get(int id, int key);
};

extern Mgr* g_pMgr;

struct Val {
    int val;
    int pad;
    unsigned char flags;
};

struct Entry {
    int key;
    Val v;
};

struct KeyArray {
    unsigned int m_uReserved;
    Entry* m_pItems;
    Entry* m_pEnd;

    Val* Exists(int in_Key) {
        Entry* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == in_Key)
                break;
            ++it;
        }
        if (it != m_pEnd)
            return &it->v;
        return 0;
    }
};

struct Obj {
    char pad[0x30];
    KeyArray m_arr;
    int m_id;

    int GetVal(int key);
};

int Obj::GetVal(int key) {
    Val* p = m_arr.Exists(key);
    if (p) {
        if (p->flags & 1)
            return g_pMgr->Get(m_id, key);
        return p->val;
    }
    return 0;
}
