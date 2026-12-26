// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes a sound state from a sound object, releases its settings and updates the values; returns 15 when it is unknown.
// NAME: Wwise::Node_RemoveState

struct ChildObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Release();

    void ClearParent();
};

struct ChildEntry12 {
    ChildObj* pObj;
    int id;
    unsigned char bFlag : 1;
};

struct KeyItem16 {
    int key;
    ChildEntry12 item;
};

struct KeyArray {
    unsigned int m_cap;
    KeyItem16* m_begin;
    KeyItem16* m_end;

    KeyItem16* FindIt(int key) {
        KeyItem16* cur = m_begin;
        KeyItem16* end = m_end;
        while (cur != end) {
            if (cur->key == key)
                break;
            ++cur;
        }
        return cur;
    }

    ChildEntry12* Exists(int key) {
        KeyItem16* it = FindIt(key);
        return (it != m_end) ? &it->item : 0;
    }

    void Unset(int key);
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
    virtual void VfE0(); virtual void VfE4(); virtual void VfE8();
    virtual void VfEC();

    unsigned char pad[0x2c];
    KeyArray m_table; // +0x30

    int RemoveEntryByValue(int id);
};

// FUNCTION: 009bb0e0
int ParentObj::RemoveEntryByValue(int id) {
    int eResult = 1;
    ChildEntry12* p = m_table.Exists(id);
    if (!p) {
        eResult = 0xf;
    } else {
        if (!p->bFlag) {
            p->pObj->ClearParent();
            p->pObj->Release();
        }
        m_table.Unset(id);
    }
    VfEC();
    return eResult;
}
