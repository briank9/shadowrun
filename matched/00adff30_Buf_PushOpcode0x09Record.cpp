// STATUS: MATCH
// DOES: [Physics] Building a free constraint: sets the axes for turning in the second body (command 9).
// NAME: hkConstraintConstructionKit_setAngularBasisB
// hkpConstraintConstructionKit::setAngularBasisB: command 9 + three basis columns
void Buffer_GrowDoubleCopy(void* arr, int elemSize);   // 0xa4dc60 hkArrayUtil::_reserveMore

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    T& expandOne()
    {
        if (m_size == getCapacity())
            Buffer_GrowDoubleCopy(this, sizeof(T));
        return m_data[m_size++];
    }
    void pushBack(const T& e)
    {
        if (m_size == getCapacity())
            Buffer_GrowDoubleCopy(this, sizeof(T));
        m_data[m_size++] = e;
    }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
};

struct Scheme {
    int pad_0[4];
    hkArray<hkVector4> m_data;   // +0x10
    hkArray<int> m_commands;     // +0x1c
};

struct hkpConstraintConstructionKit {
    int pad_0;
    Scheme* m_scheme;            // +4
    int pad_8[3];
    short pad_14;
    bool m_angularBasisSpecifiedA;   // +0x16
    bool m_angularBasisSpecifiedB;   // +0x17
    int setAngularBasisA(const hkMatrix3& m);
    int setAngularBasisB(const hkMatrix3& m);
};

// FUNCTION: 00adff30
int hkpConstraintConstructionKit::setAngularBasisB(const hkMatrix3& m)
{
    m_scheme->m_commands.pushBack(9);
    int currentIndex = m_scheme->m_data.getSize();
    hkVector4* d = &m_scheme->m_data.expandOne();
    hkArray<hkVector4>* a = &m_scheme->m_data;
    *d = m.getColumn(0);
    d = &a->expandOne();
    a = &m_scheme->m_data;
    *d = m.getColumn(1);
    d = &a->expandOne();
    *d = m.getColumn(2);
    m_angularBasisSpecifiedB = true;
    return currentIndex;
}
