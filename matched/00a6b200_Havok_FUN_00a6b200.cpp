// FUNCTION: 0x00a6b200
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned short WORD;

struct hkBase {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
    int m_f8;
    int m_fc;
    float m_f10;
    hkBase() : m_referenceCount(1), m_f8(0), m_fc(0x11), m_f10(0.0f) {}
};

struct hkSub14 {
    virtual void dtor();
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_cap;
    hkArray() : m_data(0), m_size(0), m_cap(0x80000000) {}
};

struct hkObj_00a6b200 : public hkBase {
    hkSub14 m_sub;
    float m_f18;
    char m_pad1c[0x28];
    hkArray m_arr;

    void initA(void* a, void* b);
    void initB(int x);

    hkObj_00a6b200(void* a, void* b);
};

hkObj_00a6b200::hkObj_00a6b200(void* a, void* b)
    : m_f18(1.0f)
{
    initA(a, b);
    initB(1);
}
