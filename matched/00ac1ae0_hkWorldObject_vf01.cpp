// STATUS: MATCH
// FUNCTION: 00ac1ae0
// NAME: hkWorldObject::vf01
// SIZE: 125
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the shape, the agents and the properties of an object of the world to the memory statistics.

struct hkSerializer {
    virtual void vf0();
    virtual void vf1();
    virtual void writeArray(const char* name, int type, void* data, int size, int cap);
    virtual void writePtr(const char* name, int type, void* ptr);
};

struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct hkWorldObject {
    char pad0[0x10];
    void* m_shape;              // 0x10
    char pad1[0x20];
    hkArrayBase m_collAgtPtr;   // 0x34
    char pad2[0x0c];
    hkArrayBase m_properties;   // 0x4c
    void vf01(hkSerializer* s);
};

void hkWorldObject::vf01(hkSerializer* s) {
    s->writePtr("Shape", 1, m_shape);
    if ((m_collAgtPtr.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_collAgtPtr.m_capacityAndFlags & 0x3fffffff;
        s->writeArray("CollAgtPtr", 8, m_collAgtPtr.m_data, m_collAgtPtr.m_size * 8, cap * 8);
    }
    if ((m_properties.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_properties.m_capacityAndFlags & 0x3fffffff;
        s->writeArray("Properties", 4, m_properties.m_data, m_properties.m_size * 16, cap * 16);
    }
}
