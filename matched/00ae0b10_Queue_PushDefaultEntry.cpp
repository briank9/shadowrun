// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Building a free constraint: sets the strength for all following parts (command 22).
// NAME: hkConstraintConstructionKit_setStrength
// hkpConstraintConstructionKit-style: push a command id + a hkVector4(x,0,0,0) parameter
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

struct hkpGenericConstraintDataScheme {
    char pad_0[0x10];
    hkArray<hkVector4> m_data;       // +0x10
    hkArray<int> m_commands;         // +0x1c
};

struct hkpConstraintConstructionKit {
    int pad_0;
    hkpGenericConstraintDataScheme* m_scheme;   // +4
    int m_count;                                // +8
    int setStrength(hkReal strength);
};

// FUNCTION: 00ae0b10
int hkpConstraintConstructionKit::setStrength(hkReal strength)
{
    m_count++;
    m_scheme->m_commands.pushBack(0x16);
    int currentIndex = m_scheme->m_data.getSize();
    __declspec(align(16)) hkVector4* v = &m_scheme->m_data.expandOne();
    v->set(strength, 0.0f, 0.0f, 0.0f);
    return currentIndex;
}
