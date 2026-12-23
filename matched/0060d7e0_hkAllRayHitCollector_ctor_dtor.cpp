// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Sets up an empty collector that keeps every hit of a ray cast.
struct __declspec(align(16)) hkVector4 { float x, y, z, w; hkVector4() {} };
struct hkpShapeRayCastCollectorOutput {
    hkVector4 m_normal;
    float m_hitFraction;    // +0x10
    int m_extraInfo;        // +0x14
    int m_pad[2];
    void reset() { m_hitFraction = 1.0f; m_extraInfo = -1; }
    hkpShapeRayCastCollectorOutput() { reset(); }
};
struct hkpShapeRayCastOutput : hkpShapeRayCastCollectorOutput {
    int m_shapeKeys[8];     // +0x20
    int m_shapeKeyIndex;    // +0x40
    void _reset() { m_shapeKeyIndex = 0; m_shapeKeys[0] = -1; }
    hkpShapeRayCastOutput() { _reset(); }
};
struct hkpCollidable;
struct hkpWorldRayCastOutput : hkpShapeRayCastOutput {
    const hkpCollidable* m_rootCollidable; // +0x50
    hkpWorldRayCastOutput() : m_rootCollidable(0) {}
};
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray() {}
    hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | (int)0x80000000) {}
    
    void clear() { m_size = 0; }
};
template<class T, int N> struct hkInplaceArray : hkArray<T> {
    T m_storage[N];
    __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
};
struct hkpRayHitCollector {
    float m_earlyOutHitFraction; // +0x04
    void reset() { m_earlyOutHitFraction = 1.0f; }
    hkpRayHitCollector() { reset(); }
    virtual ~hkpRayHitCollector() {}
};
struct hkpAllRayHitCollector : hkpRayHitCollector {
    hkInplaceArray<hkpWorldRayCastOutput, 8> m_hits;   // +0x10
    hkpAllRayHitCollector();
    virtual ~hkpAllRayHitCollector();
    void reset() { m_hits.clear(); hkpRayHitCollector::reset(); }
};

// FUNCTION: 0060d7e0
hkpAllRayHitCollector::hkpAllRayHitCollector()
{
    reset();
}
