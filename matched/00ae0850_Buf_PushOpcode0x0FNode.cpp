// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Building a free constraint: adds a motor that turns around an axis (command 15).
// NAME: hkConstraintConstructionKit_setAngularMotor
// hkpConstraintConstructionKit::setAngularMotor: command 0xf + axis, hkVector4(motorIndex,0,0,0), motor list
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
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct hkReferencedObject {
    void* vfptr;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
};
struct hkpConstraintMotor : hkReferencedObject {};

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
    hkArray<int> m_modifiers;        // +0x28
    hkArray<hkpConstraintMotor*> m_motors; // +0x34
};

struct hkpConstraintConstructionKit {
    int pad_0;
    hkpGenericConstraintDataScheme* m_scheme;   // +4
    int setAngularMotor(unsigned char axis, hkpConstraintMotor* motor);
};

// FUNCTION: 00ae0850
int hkpConstraintConstructionKit::setAngularMotor(unsigned char axis, hkpConstraintMotor* motor)
{
    m_scheme->m_commands.pushBack(0xf);
    m_scheme->m_commands.pushBack(axis);
    hkVector4 tmp;
    tmp.set(hkReal(m_scheme->m_motors.getSize()), 0.0f, 0.0f, 0.0f);
    int currentIndex = m_scheme->m_data.getSize();
    motor->addReference();
    m_scheme->m_data.pushBack(tmp);
    m_scheme->m_motors.pushBack(motor);
    SchemeInfo* info = &m_scheme->m_info;
    info->m_sizeOfSchemes += 0x50;
    info->m_maxSizeOfSchema += 1;
    info->m_numSolverResults += 3;
    return currentIndex;
}
