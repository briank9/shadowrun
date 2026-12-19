// STATUS: 5.1%
// FUNCTION: 0x00ab0d80
// FLAGS: /O2 /Gy /EHsc /MD

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

struct hkBase {
    short m_00;
    hkBase(void* owner);
};

struct Obj {
    virtual void vf00();
    short m_memSizeAndFlags;
    short m_referenceCount;
    int m_08;
    hkBase m_0c;
    char pad_10[8];
    hkArray m_18;
    float m_24;
    float m_28;
    float m_2c;

    Obj();
};

Obj::Obj()
    : m_referenceCount(1)
    , m_08(0)
    , m_0c(this)
    , m_24(0.5f)
    , m_28(1.0f)
    , m_2c(0.1f)
{
}
