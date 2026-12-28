// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Finds the entry with a given key in a list, or adds a new one with this key at the end.
// FUNCTION: 00995910
struct Value {
    int dummy;
};

struct Node {
    Node* pNext;
    int pad4;
    int key;
    int padC;
    Value val; // +0x10
};

struct Pool {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned long m_ulLength;

    bool AllocNode();

    Value* Find(int key) {
        Node* p = m_pFirst;
        while (p != 0) {
            if (p->key == key)
                return &p->val;
            p = p->pNext;
        }
        return 0;
    }

    Value* Pool_FindOrAllocateNode(int key);
};

Value* Pool::Pool_FindOrAllocateNode(int key) {
    Value* pVal = Find(key);
    if (!pVal) {
        if (AllocNode()) {
            if (!m_pLast)
                m_pFirst = m_pFree;
            else
                m_pLast->pNext = m_pFree;
            m_pLast = m_pFree;
            m_pFree = m_pFree->pNext;
            m_pLast->pNext = 0;
            m_ulLength++;
            int* pKey = &m_pLast->key;
            if (pKey) {
                *pKey = key;
                return (Value*)((unsigned char*)pKey + 8);
            }
        }
    }
    return pVal;
}
