// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099de30
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the stored time for the change from one state of a group to another, for both directions when wanted; returns 20 when the group is unknown.
// NAME: Wwise::StateMgr_RemoveTransition

struct AkStateTransition {
    unsigned int from;
    unsigned int to;
};

struct Sub3c {
    void Remove(AkStateTransition t);
};

struct Entry {
    char pad[0x3c];
    Sub3c m_sub3c;
};

struct Pair {
    unsigned int key;
    Entry* item;
};

struct KeyArray {
    Pair* m_pItems;
    Pair* m_pEnd;

    __forceinline Pair* FindEx(unsigned int key) {
        Pair* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return it;
    }

    __forceinline Entry** Exists(unsigned int key) {
        Pair* it = FindEx(key);
        return (it != m_pEnd) ? &it->item : 0;
    }
};

struct Manager {
    int pad[2];
    KeyArray m_map;

    int FUN_0099de30(unsigned int key, unsigned int a, unsigned int b, bool bFlag);
};

int Manager::FUN_0099de30(unsigned int key, unsigned int a, unsigned int b, bool bFlag) {
    Entry** pp = m_map.Exists(key);
    if (pp) {
        AkStateTransition t;
        t.from = a;
        t.to = b;
        (*pp)->m_sub3c.Remove(t);
        if (bFlag) {
            t.from = b;
            t.to = a;
            (*pp)->m_sub3c.Remove(t);
        }
        return 1;
    }
    return 0x14;
}
