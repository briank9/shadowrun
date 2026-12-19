// STATUS: 26.1%
// FLAGS: /O2 /Gy /EHsc /GS /arch:SSE2
struct hkShapeRayCastCollectorOutput {
    char pad0[0x10];
    float m_hitFraction;    // +0x10
    int m_extraInfo;        // +0x14
    int pad18[2];
    int m_shapeKeys;        // +0x20
    int pad24[7];
};
struct hkWorldRayCastOutput : public hkShapeRayCastCollectorOutput {
    void* m_rootCollidable; // +0x40
    int pad44[3];
    int m_50;               // +0x50
    int pad54[3];
};
struct hkRayHitCollector {
    float m_earlyOutHitFraction; // +0x04
    int pad08[2];
    virtual ~hkRayHitCollector() {}
};
struct hkAllRayHitCollector : public hkRayHitCollector {
    hkWorldRayCastOutput* m_data; // +0x10
    int m_size;                   // +0x14
    int m_capacityAndFlags;       // +0x18
    int pad1c;
    hkWorldRayCastOutput m_storage[8]; // +0x20
    hkAllRayHitCollector();
};

// FUNCTION: 0060d7e0
hkAllRayHitCollector::hkAllRayHitCollector() {
    m_data = m_storage;
    m_capacityAndFlags = (int)0x80000008u;
    for (int i = 0; i < 8; ++i) {
        m_storage[i].m_extraInfo = -1;
        m_storage[i].m_shapeKeys = -1;
    }
    for (int i = 0; i < 8; ++i) {
        m_storage[i].m_hitFraction = 1.0f;
        m_storage[i].m_rootCollidable = 0;
        m_storage[i].m_50 = 0;
    }
    m_size = 0;
    m_earlyOutHitFraction = 1.0f;
}
