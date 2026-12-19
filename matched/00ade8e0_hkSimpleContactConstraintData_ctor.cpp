// STATUS: PARTIAL 00ade8e0 52.4%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0333
// FUNCTION: 00ade8e0 ??0hkSimpleContactConstraintData_00ade8e0@@QAE@PAX@Z
struct hkRef_00ade8e0 {
    virtual ~hkRef_00ade8e0() {}
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    hkRef_00ade8e0() : m_referenceCount(1) {}
};
struct Atom_00ade8e0 {
    unsigned char pad[0x10];
    unsigned short m_type;
    unsigned short m_size;
    int f14, f18, f1c, f20, f24, f28, f2c;
    Atom_00ade8e0() : m_type(0), m_size(3), f14(0), f18(0), f1c(0), f20(0), f24(0), f28(0), f2c(0) {}
};
struct hkSimpleContactConstraintData_00ade8e0 : hkRef_00ade8e0 {
    int m_userData;
    void* m_atom;
    int m_numAtoms;
    int m_maxAtoms;
    unsigned char m_inlineAtom[0xc];
    void* m_world;
    Atom_00ade8e0* m_contactAtom;
    unsigned int m_contactAtomSize;
    hkSimpleContactConstraintData_00ade8e0(void* world);
    static Atom_00ade8e0* __cdecl allocAtom(int flag);
};
hkSimpleContactConstraintData_00ade8e0::hkSimpleContactConstraintData_00ade8e0(void* world) {
    m_userData = 0;
    m_atom = m_inlineAtom;
    m_numAtoms = 0;
    m_maxAtoms = 0x80000008;
    m_world = world;
    Atom_00ade8e0* a = allocAtom(1);
    m_contactAtom = a;
    a->m_type = 0;
    a->m_size = 3;
    a->f14 = 0;
    a->f18 = 0;
    a->f1c = 0;
    a->f20 = 0;
    a->f24 = 0;
    a->f28 = 0;
    a->f2c = 0;
    m_contactAtomSize = *(unsigned short*)((char*)m_contactAtom + 2);
}
