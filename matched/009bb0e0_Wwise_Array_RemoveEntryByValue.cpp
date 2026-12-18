// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Child {
    void ClearCounter();
    virtual void Vf0();
    virtual void Vf4();
    virtual void Release();
};

struct Val {
    Child* pChild;
    unsigned long pad;
    unsigned char flags;
};

struct MapStruct {
    unsigned long key;
    Val item;
};

struct KeyArray {
    unsigned long m_uReserved;
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    void Unset(unsigned long key);

    Val* Exists(unsigned long key) {
        MapStruct* p = m_pItems;
        MapStruct* pEnd = m_pEnd;
        while (p != pEnd) {
            if (p->key == key)
                break;
            ++p;
        }
        if (p != pEnd)
            return &p->item;
        return 0;
    }
};

struct Container {
    char pad0[0x2c];
    KeyArray m_map;

    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3c();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4c();
    virtual void Vf50(); virtual void Vf54(); virtual void Vf58(); virtual void Vf5c();
    virtual void Vf60(); virtual void Vf64(); virtual void Vf68(); virtual void Vf6c();
    virtual void Vf70(); virtual void Vf74(); virtual void Vf78(); virtual void Vf7c();
    virtual void Vf80(); virtual void Vf84(); virtual void Vf88(); virtual void Vf8c();
    virtual void Vf90(); virtual void Vf94(); virtual void Vf98(); virtual void Vf9c();
    virtual void Vfa0(); virtual void Vfa4(); virtual void Vfa8(); virtual void Vfac();
    virtual void Vfb0(); virtual void Vfb4(); virtual void Vfb8(); virtual void Vfbc();
    virtual void Vfc0(); virtual void Vfc4(); virtual void Vfc8(); virtual void Vfcc();
    virtual void Vfd0(); virtual void Vfd4(); virtual void Vfd8(); virtual void Vfdc();
    virtual void Vfe0(); virtual void Vfe4(); virtual void Vfe8();
    virtual void Vfec();

    int RemoveEntry(unsigned long key);
};

// FUNCTION: 009bb0e0
int Container::RemoveEntry(unsigned long key) {
    int res = 1;
    Val* pVal = m_map.Exists(key);
    if (pVal) {
        if (!(pVal->flags & 1)) {
            pVal->pChild->ClearCounter();
            pVal->pChild->Release();
        }
        m_map.Unset(key);
    } else {
        res = 0xf;
    }
    Vfec();
    return res;
}
