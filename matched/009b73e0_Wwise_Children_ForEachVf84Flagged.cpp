// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b73e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Brings the pitch of a sound object back to normal, in general and for every game object with its own change, with a fade when wanted.
// NAME: Wwise::Node_ResetPitchAll

struct Child {
    char pad0[0xc];
    int m_id;
    char pad1[0x20];
    int m_flag;
};

struct Pair {
    int key;
    Child* pChild;
};

struct Owner {
    char pad0[0x40];
    int m_selfFlag;
    char pad1[0x2c];
    Pair* m_pItems;
    Pair* m_pEnd;

    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7c();
    virtual void V80();
    virtual void Notify(int id, int a, int b, int c, int d);

    void Dispatch(int a, int b);
};

void Owner::Dispatch(int a, int b) {
    for (Pair* it = m_pItems; it != m_pEnd; ++it) {
        if (it->pChild->m_flag != 0) {
            Notify(it->pChild->m_id, 0, 0, 4, 0);
        }
    }
    if (m_selfFlag != 0) {
        Notify(0, 0, 0, a, b);
    }
}
