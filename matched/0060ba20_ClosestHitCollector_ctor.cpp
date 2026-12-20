// STATUS: 55.6%
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD

struct hkRayHitCollector {
    virtual ~hkRayHitCollector();
};

struct BaseRayCaster {
    BaseRayCaster(void* a, void* b, void* c, void* d);
    virtual ~BaseRayCaster();
};

struct ClosestHitCollector : BaseRayCaster {
    char m_pad04[0x4c];
    hkRayHitCollector m_collector;
    float m_54;
    char m_pad58[0x18];
    float m_70;
    int m_74;
    char m_pad78[0x08];
    int m_80;
    char m_pad84[0x1c];
    int m_a0;
    char m_pada4[0x0c];
    int m_b0;
    char m_padb4[0x0c];
    ClosestHitCollector* m_self;

    ClosestHitCollector(void* a, void* b, void* c, void* d);
};

// FUNCTION: 0060ba20
ClosestHitCollector::ClosestHitCollector(void* a, void* b, void* c, void* d)
    : BaseRayCaster(a, b, c, d)
{
    m_b0 = 0;
    m_a0 = 0;
    m_70 = 1.0f;
    m_74 = -1;
    m_80 = -1;
    m_54 = 1.0f;
    m_self = this;
}
