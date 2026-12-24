// STATUS: MATCH
// DOES: [Audio] Tells whether the first id is the second one itself, one of its parents, or a bus above it in the sound hierarchy.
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
        AudioNode* p = g_pIndex->m_index.GetNodePtrAndAddRef(id2);
        if (p) {
            AudioNode* pBus = p->m_pBus;
            AudioNode* pNode = p;
            p = p->m_pParent;
            while (p) {
                if (id1 == p->m_id) {
                    found = true;
                    break;
                }
                if (!pBus) {
                    pBus = p->m_pBus;
                }
                p = p->m_pParent;
            }
            if (!found) {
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
