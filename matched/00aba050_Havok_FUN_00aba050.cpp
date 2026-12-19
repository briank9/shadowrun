// STATUS: 80.9% 68/68B xor ecx,ecx scheduled before refcount/vtable
// FLAGS: /O2 /Gy
struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
};
struct hkBase : hkReferencedObject {
    float m_f;
    hkBase() : m_f(0.01f) {}
};
struct Obj : hkBase {
    unsigned char m_flag;
    float m_x, m_y, m_z, m_w;
    hkArray m_a;
    hkArray m_b;
    Obj();
};

// FUNCTION: 00aba050 ??0Obj@@QAE@XZ
Obj::Obj() : m_flag(0) {
    m_x = 0.0f;
    m_y = 1.0f;
    m_z = 0.0f;
    m_w = 0.0f;
}
