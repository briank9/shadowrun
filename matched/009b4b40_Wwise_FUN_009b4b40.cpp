// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes an order such as stop or pause on to all children, except those in the list of exceptions.
// NAME: Wwise::ActiveParent_ExecuteActionExcept
// FUNCTION: 009b4b40

struct ActionArg {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    bool m_14;
};

struct PauseArg {
    bool bPause;
};

struct Child {
    virtual void V0(); virtual void V4(); virtual void V8(); virtual void Vc();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual int V20(ActionArg*);

    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
};

struct MapItem {
    unsigned long key;
    Child* item;
};

struct Parent {
    virtual void V0(); virtual void V4(); virtual void V8(); virtual void Vc();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7c();
    virtual void V80(PauseArg);

    unsigned char pad4[0x64];
    MapItem* m_pItems;
    MapItem* m_pEnd;

    bool Check(unsigned long a, unsigned long b);
    int Wwise_FUN_009b4b40(ActionArg* pArg);
};

int Parent::Wwise_FUN_009b4b40(ActionArg* pArg) {
    int res = 1;
    if (pArg->m_8 == 0) {
        PauseArg pa;
        pa.bPause = false;
        if (pArg->m_0 == 2) {
            pa.bPause = true;
        }
        V80(pa);
    }
    for (MapItem* it = m_pItems; it != m_pEnd; ++it) {
        Child* pChild = it->item;
        if (!pArg->m_14 || !pChild->m_14) {
            unsigned long key = pChild->m_c;
            if (!Check(key, pArg->m_4)) {
                res = pChild->V20(pArg);
                if (res != 1) break;
            }
        }
    }
    return res;
}
