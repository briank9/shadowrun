// COMPILER: 1310
// FLAGS: /O2 /Gy

struct AudioNode {
    unsigned long pad04;
    unsigned long pad08;
    unsigned long m_id;
    AudioNode* m_pParent;
    AudioNode* m_pBus;
    virtual void Vf0();
    virtual void Vf4();
    virtual void Release();
};

struct NodeIndex {
    AudioNode* GetNodePtrAndAddRef(unsigned long id);
};

struct AudioLibIndex {
    unsigned long pad0;
    NodeIndex m_index;
};

extern AudioLibIndex* g_pIndex;

// FUNCTION: 00991130
bool __stdcall Set_ContainsEntry(unsigned long id1, unsigned long id2) {
    bool found = false;
    if (id1 && id2) {
        if (id1 == id2) {
            return true;
        }
        AudioNode* pNode = g_pIndex->m_index.GetNodePtrAndAddRef(id2);
        if (pNode) {
            AudioNode* pBus = pNode->m_pBus;
            AudioNode* pParent = pNode->m_pParent;
            while (pParent) {
                if (id1 == pParent->m_id) {
                    found = true;
                    break;
                }
                if (!pBus) {
                    pBus = pParent->m_pBus;
                }
                pParent = pParent->m_pParent;
            }
            if (!found && pBus) {
                while (pBus) {
                    if (id1 == pBus->m_id) {
                        found = true;
                        break;
                    }
                    pBus = pBus->m_pBus;
                }
            }
            pNode->Release();
        }
    }
    return found;
}
