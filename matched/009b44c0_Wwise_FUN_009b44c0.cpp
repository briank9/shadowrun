// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b44c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether a sound object may become a child of this mixer bus: 21 has a parent already, 5 is a child already, 23 is the bus itself.
// NAME: Wwise::Bus_CanAddChild

struct Child {
    int pad0[3];
    unsigned int m_key;
    int pad1;
    void* m_pParent;
};

struct Pair {
    unsigned int key;
    Child* item;
};

struct KeyArray {
    Pair* m_pItems;
    Pair* m_pEnd;

    __forceinline Pair* FindEx(unsigned int key) {
        Pair* it = m_pItems;
        Pair* itEnd = m_pEnd;
        while (it != itEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return it;
    }

    __forceinline Child** Exists(unsigned int key) {
        Pair* it = FindEx(key);
        return (it != m_pEnd) ? &it->item : 0;
    }
};

struct Node {
    int pad0[3];
    unsigned int m_key;
    int pad1[22];
    KeyArray m_mapChildId;

    int CanAddChild(Child* pChild);
};

int Node::CanAddChild(Child* pChild) {
    int eResult = 1;
    if (pChild->m_pParent != 0)
        return 0x15;
    unsigned int ulChildID = pChild->m_key;
    if (m_mapChildId.Exists(ulChildID))
        return 5;
    if (m_key == ulChildID)
        eResult = 0x17;
    return eResult;
}
