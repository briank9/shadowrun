// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a1a40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets how much the way from a game object to a listener is blocked; returns 2 when the object is not known.
// NAME: Wwise::RegistryMgr_SetObstructionOcclusion

struct Obj {
    int SetSlot(int b, int c, int d);
};

struct Node {
    Node* pNext;
    unsigned int key;
    Obj* pObj;
};

struct Hash {
    char pad[0x28];
    Node* m_table[31];

    __forceinline Obj** Exists(unsigned int key) {
        Node* p = m_table[key % 31];
        while (p) {
            if (p->key == key)
                return &p->pObj;
            p = p->pNext;
        }
        return 0;
    }

    int LookupAndSet(unsigned int key, int b, int c, int d);
};

int Hash::LookupAndSet(unsigned int key, int b, int c, int d) {
    Obj** pp = Exists(key);
    if (!pp)
        return 2;
    return (*pp)->SetSlot(b, c, d);
}
