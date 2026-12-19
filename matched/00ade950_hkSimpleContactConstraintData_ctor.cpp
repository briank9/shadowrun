// STATUS: 13.0% ctor atom init diff
// FLAGS: /O2 /Gy

struct Atom {
    unsigned short m_00;
    unsigned short m_02;
    char m_pad04[0x0c];
    unsigned short m_10;
    unsigned short m_12;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

extern Atom* __cdecl hk_00adeb10(int flag);

struct hkBaseObject {
    virtual ~hkBaseObject();
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

struct hkSimpleContactConstraintData : hkReferencedObject {
    void* m_ptr;
    int m_size;
    unsigned int m_cap;
    char m_inPlace[0x0c];
    int m_24;
    Atom* m_atom;
    unsigned int m_2c;

    hkSimpleContactConstraintData();
};

// FUNCTION: 00ade950
hkSimpleContactConstraintData::hkSimpleContactConstraintData() {
    m_referenceCount = 1;
    m_memSizeAndFlags = 0;
    m_ptr = m_inPlace;
    m_size = 0;
    m_cap = 0x80000008;
    m_24 = 0;
    Atom* a = hk_00adeb10(1);
    m_atom = a;
    a->m_10 = 0;
    a->m_12 = 3;
    a->m_14 = 0;
    a->m_18 = 0;
    a->m_1c = 0;
    a->m_20 = 0;
    a->m_24 = 0;
    a->m_28 = 0;
    a->m_2c = 0;
    m_2c = m_atom->m_02;
}
