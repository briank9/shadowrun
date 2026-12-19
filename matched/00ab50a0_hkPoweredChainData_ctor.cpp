// STATUS: 37.6% ctor float load schedule diff
// FLAGS: /O2 /Gy

struct hkCallbackObj {
    unsigned short m_type;
    hkCallbackObj() : m_type(1) {}
    void initCallback(void* owner);
};

struct hkBaseObject {
    virtual ~hkBaseObject();
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    hkReferencedObject() : m_memSizeAndFlags(0), m_referenceCount(1) {}
};

struct hkPoweredChainData : hkReferencedObject {
    hkCallbackObj m_cb;
    void* m_ptr;
    int m_size;
    unsigned int m_cap;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    float m_3c;

    hkPoweredChainData();
};

// FUNCTION: 00ab50a0
hkPoweredChainData::hkPoweredChainData()
    : m_ptr(0)
    , m_size(0)
    , m_cap(0x80000000)
    , m_24(0.6f)
    , m_28(1.0f)
    , m_2c(1.1920929e-8f)
    , m_30(1.0f)
    , m_34(1.1920929e-8f)
    , m_38(1.0f)
    , m_3c(0.1f)
{
    m_cb.initCallback(this);
}
