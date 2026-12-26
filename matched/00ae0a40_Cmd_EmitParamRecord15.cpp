// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Building a free constraint: adds friction for an axis (command 21; which of the two kinds is a guess).
// NAME: hkConstraintConstructionKit_setLinearFriction_00ae0a40
// hkpConstraintConstructionKit-style: command 0x15 + axis, hkVector4(x,0,0,0) parameter, scheme info update
struct hkArrayUtil {
    static void __cdecl _reserveMore(void* array, int elemSize);   // 0xa4dc60
};

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void pushBack(const T& t) {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
    T& expandOne() {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
};

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
};

struct SchemeInfo {
    int pad_0;
    int m_sizeOfSchemes;   // +4
    int m_maxSizeOfSchema; // +8
    int m_numSolverResults; // +0xc
};

struct hkpGenericConstraintDataScheme {
    SchemeInfo m_info;
    hkArray<hkVector4> m_data;       // +0x10
    hkArray<int> m_commands;         // +0x1c
};

struct hkpConstraintConstructionKit {
    int pad_0;
    hkpGenericConstraintDataScheme* m_scheme;   // +4
    int setMotor(unsigned char axis, hkReal param);
};

// FUNCTION: 00ae0a40
int hkpConstraintConstructionKit::setMotor(unsigned char axis, hkReal param)
{
    m_scheme->m_commands.pushBack(0x15);
    m_scheme->m_commands.pushBack(axis);
    int currentIndex = m_scheme->m_data.getSize();
    __declspec(align(16)) hkVector4* v = &m_scheme->m_data.expandOne();
    v->set(param, 0.0f, 0.0f, 0.0f);
    SchemeInfo* info = &m_scheme->m_info;
    info->m_sizeOfSchemes += 0x40;
    info->m_maxSizeOfSchema += 1;
    info->m_numSolverResults += 2;
    return currentIndex;
}
