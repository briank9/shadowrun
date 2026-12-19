// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct ChildObj {
    virtual void Vf00();
    virtual void AddRef();
    int f4;
    int f8;
    int m_id; // +0x0c

    void SetParent(void* p);
};

struct ChildEntry12 {
    ChildObj* pObj;
    int id;
    unsigned char bFlag : 1;
};

struct ChildTable {
    int Set(int key, ChildEntry12 entry);
};

struct ParentObj {
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0C();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1C();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2C();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3C();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4C();
    virtual void Vf50(); virtual void Vf54(); virtual void Vf58(); virtual void Vf5C();
    virtual void Vf60(); virtual void Vf64(); virtual void Vf68(); virtual void Vf6C();
    virtual void Vf70(); virtual void Vf74(); virtual void Vf78(); virtual void Vf7C();
    virtual void Vf80(); virtual void Vf84(); virtual void Vf88(); virtual void Vf8C();
    virtual void Vf90(); virtual void Vf94(); virtual void Vf98(); virtual void Vf9C();
    virtual void VfA0(); virtual void VfA4(); virtual void VfA8(); virtual void VfAC();
    virtual void VfB0(); virtual void VfB4(); virtual void VfB8(); virtual void VfBC();
    virtual void VfC0(); virtual void VfC4(); virtual void VfC8(); virtual void VfCC();
    virtual void VfD0(); virtual void VfD4(); virtual void VfD8(); virtual void VfDC();
    virtual void VfE0(); virtual void VfE4();
    virtual void VfE8(int id);
    virtual void VfEC();

    unsigned char pad[0x2c];
    ChildTable m_table; // +0x30

    int ApplyNewChildEntry(ChildObj* child, int id);
};

// FUNCTION: 009baf70
int ParentObj::ApplyNewChildEntry(ChildObj* child, int id) {
    if (!id)
        return 0xe;
    VfE8(id);
    ChildEntry12 entry;
    entry.pObj = child;
    entry.id = child->m_id;
    entry.bFlag = 0;
    if (m_table.Set(id, entry)) {
        child->AddRef();
        child->SetParent(this);
        VfEC();
        return 1;
    }
    return 2;
}
