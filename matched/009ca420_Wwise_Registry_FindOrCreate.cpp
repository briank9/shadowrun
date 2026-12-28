// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the effect bus for a sound environment or creates it and gives it its effect; null on failure.
// NAME: Wwise::LEngine_GetOrCreateEnvironmentBus

struct RegItem {
    char pad[0x6c];
    unsigned long m_key70;
    int Init(unsigned long id);
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08(int x);
};

struct RegNode {
    RegNode* pNext;
    unsigned long key;
    RegItem* item;
};

struct RegList {
    RegNode* m_pFirst;

    void Unset(unsigned long key);

    RegItem** Exists(unsigned long key) {
        RegNode* p = m_pFirst;
        while (p) {
            if (p->key == key)
                return &p->item;
            p = p->pNext;
        }
        return 0;
    }
};

struct Param {
    void GetInfo(unsigned long* pOut);
};

extern RegList g_regList;
extern RegItem* CreateItem(unsigned long id, unsigned long info);
extern void DestroyItem(RegItem* p);

// FUNCTION: 009ca420
RegItem* Registry_FindOrCreate(unsigned long id, Param* pParam) {
    RegItem** pp = g_regList.Exists(id);
    if (!pp) {
        unsigned long info;
        pParam->GetInfo(&info);
        RegItem* p = CreateItem(id, info);
        if (p) {
            if (p->Init(id) != 1) {
                p->Vf08(0);
                g_regList.Unset(p->m_key70);
                DestroyItem(p);
                p = 0;
            }
        }
        return p;
    }
    return *pp;
}
