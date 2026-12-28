// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a sound object its own values for a sound state, in place of older ones, and takes them over.
// NAME: Wwise::Node_SetOwnState

struct ChildObj {
    virtual void V0();
    virtual void AddRef();
    unsigned long pad4;
    unsigned long pad8;
    unsigned long m_id;
    void SetParent(void* pParent);
};

struct Entry12 {
    ChildObj* pChild;
    unsigned long id;
    unsigned char bFlag : 1;
};

struct ChildTable {
    void* Add(unsigned long key, Entry12 entry);
};

struct ParentObj {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void RemoveChild(unsigned long key);
    virtual void OnChildAdded();

    char pad4[0x2c];
    ChildTable m_table;

    int ApplyNewChild(ChildObj* pChild, unsigned long key);
};

// FUNCTION: 009baf70
int ParentObj::ApplyNewChild(ChildObj* pChild, unsigned long key) {
    if (!key) {
        return 0xe;
    }
    RemoveChild(key);
    Entry12 e;
    e.pChild = pChild;
    e.id = pChild->m_id;
    e.bFlag = 0;
    if (m_table.Add(key, e)) {
        pChild->AddRef();
        pChild->SetParent(this);
        OnChildAdded();
        return 1;
    }
    return 2;
}
