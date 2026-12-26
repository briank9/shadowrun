// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a1920
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies the 68 bytes of position data of a game object; returns 2 when it is not known.
// NAME: Wwise::RegistryMgr_GetPosition

struct Data44 {
    int d[11];
};

struct Obj {
    char pad[0x24];
    Data44 m_data;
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

    int GetData(unsigned int key, Data44* out_pData);
};

int Hash::GetData(unsigned int key, Data44* out_pData) {
    Obj** pp = Exists(key);
    if (!pp)
        return 2;
    *out_pData = (*pp)->m_data;
    return 1;
}
