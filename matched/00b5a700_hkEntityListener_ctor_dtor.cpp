// FUNCTION: 0x00b5a700
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of a character that is moved by the program, from its settings.
// NAME: hkCharacterProxy_ctor
struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSize;
    unsigned short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkEntityListener {
    virtual ~hkEntityListener() {}
};

struct hkPhantomListener {
    virtual ~hkPhantomListener() {}
};

struct hkArrayBase {
    void* m_data;
    int m_size;
    unsigned int m_cap;
    hkArrayBase() : m_data(0), m_size(0), m_cap(0x80000000) {}
};

struct hkCharacterProxy : hkReferencedObject, hkEntityListener, hkPhantomListener {
    char m_pad10[0x30 - 0x10];
    int m_f30;
    char m_pad34[0x74 - 0x34];
    hkArrayBase m_a0;
    hkArrayBase m_a1;
    hkArrayBase m_a2;
    hkArrayBase m_a3;
    hkCharacterProxy(const void* cinfo);
    void init(const void* cinfo); // 0xb59160
};

hkCharacterProxy::hkCharacterProxy(const void* cinfo)
    : m_f30(0)
{
    init(cinfo);
}
