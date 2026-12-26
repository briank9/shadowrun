// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user less for a continuous playback of this container and forgets it after the last one.
// NAME: Wwise::SwitchCntr_RemovePlayback

struct RefObj {
    void AddRef();
    void Release();
};

struct RefPtr {
    RefObj* m_p;
    RefPtr(RefObj* p) : m_p(p) {
        if (m_p) m_p->AddRef();
    }
    RefPtr(const RefPtr& o) : m_p(o.m_p) {
        if (m_p) m_p->AddRef();
    }
    ~RefPtr() {
        if (m_p) m_p->Release();
    }
};

struct RefNode {
    RefNode* pNext;
    RefObj* key;
    unsigned long count;
};

struct RefList {
    RefNode* m_pFirst;

    unsigned long* Exists(RefPtr pKey) {
        for (RefNode* p = m_pFirst; p; p = p->pNext) {
            if (p->key == pKey.m_p)
                return &p->count;
        }
        return 0;
    }

    void Unset(RefPtr pKey);
};

struct RefOwner {
    char pad[0x120];
    RefList m_list;

    int ReleaseItem(RefObj* pObj);
};

// FUNCTION: 009b1050
int RefOwner::ReleaseItem(RefObj* pObj) {
    unsigned long* pCount = m_list.Exists(pObj);
    if (pCount) {
        if (*pCount <= 1) m_list.Unset(pObj); else (*pCount)--;
    }
    return 1;
}
