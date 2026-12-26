// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the data of a contact constraint without an owner: a place for one point.
// NAME: hkSimpleContactConstraintData_ctorEmpty

struct Atom {
    unsigned short m_00;
    unsigned short m_02;
    char m_pad04[0x0c];
    struct Hd { unsigned short a, b; void set(int x, int y) { a = x; b = y; } } hdr;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

extern Atom* __cdecl hk_00adeb10(int flag);

struct hkBaseObject { virtual ~hkBaseObject(); };
struct hkReferencedObject : hkBaseObject { unsigned short m_memSizeAndFlags; short m_referenceCount; hkReferencedObject() : m_referenceCount(1) {} };
struct hkConstraintData : hkReferencedObject { unsigned m_userData; hkConstraintData() : m_userData(0) {} };
struct InArr { void* m_data; int m_size; int m_cap; char m_storage[0xc]; __forceinline InArr() { m_data = m_storage; m_size = 0; m_cap = 0x80000008; } };
struct hkSimpleContactConstraintData : hkConstraintData {
    InArr m_arr; int m_24; Atom* m_atom; unsigned m_2c;
    hkSimpleContactConstraintData();
};
// FUNCTION: 00ade950
hkSimpleContactConstraintData::hkSimpleContactConstraintData() {
    m_24 = 0;
    m_atom = hk_00adeb10(1);
    Atom* a = m_atom;
    a->hdr.set(0, 3);
    a->m_14 = 0;
    a->m_18 = 0;
    a->m_1c = 0;
    a->m_20 = 0;
    a->m_24 = 0;
    a->m_28 = 0;
    a->m_2c = 0;
    m_2c = m_atom->m_02;
}
