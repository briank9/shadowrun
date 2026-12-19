// STATUS: 45.5% (store order)
// FUNCTION: 00ab75f0
extern void* hkPointToPathConstraintData_vftable;
struct Sub {
    int pad0;
    int pad4;
    int m_08;
    void init(int x);
};
struct hkPointToPathConstraintData {
    void* vptr;
    short m_04;
    short m_06;
    int m_08;
    Sub m_0c;
    hkPointToPathConstraintData* ctor(int);
};
hkPointToPathConstraintData* hkPointToPathConstraintData::ctor(int) {
    m_06 = 1;
    vptr = &hkPointToPathConstraintData_vftable;
    m_0c.init(m_0c.m_08);
    return this;
}
