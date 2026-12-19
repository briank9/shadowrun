// FUNCTION: 0x00abc8c0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned short WORD;

struct hkReferencedObject {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_cap;
    hkArray() : m_data(0), m_size(0), m_cap(0x80000000) {}
};

struct hkSub_c {
    WORD m_fc;
    char m_pad[10];
    int m_f18;
    int m_f1c;
    int m_f20;
    int m_f24;
    void init(void* parent);
};

struct hkObj_00abc8c0 : public hkReferencedObject {
    int m_f8;
    hkSub_c m_sub;
    hkArray m_a0;
    hkArray m_a1;
    hkArray m_a2;
    hkArray m_a3;

    hkObj_00abc8c0();
};

hkObj_00abc8c0::hkObj_00abc8c0()
    : m_f8(0)
{
    m_sub.m_fc = 1;
    m_sub.m_f18 = 0;
    m_sub.m_f1c = 0x10;
    m_sub.m_f20 = 0;
    m_sub.m_f24 = 0;
    m_sub.init(this);
}
