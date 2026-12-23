// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Casts a batch of rays through the physics world with the game version of the ray caster.
// NOTE: was listed as AdeptWorldRayCaster ctor/dtor; the caster is only a local object here. Class and member names guessed.
typedef float hkReal;
__declspec(align(16)) struct hkVector4 { hkReal x, y, z, w; __forceinline hkVector4() {} };
struct hkpBroadPhase;
struct hkpWorldRayCastInput;
struct hkpCollisionFilter;
struct hkpRayHitCollector;
struct hkpTypedBroadPhaseHandle;
struct hkpShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    unsigned int m_filterInfo;
    const void* m_rayShapeCollectionFilter;
    __forceinline hkpShapeRayCastInput() : m_filterInfo(0), m_rayShapeCollectionFilter(0) {}
};
struct hkpBroadPhaseCastCollector {
    virtual ~hkpBroadPhaseCastCollector() {}
    virtual hkReal addBroadPhaseHandle(const hkpTypedBroadPhaseHandle* h, int castIndex) = 0;
};
struct hkpWorldRayCaster : hkpBroadPhaseCastCollector {
    virtual hkReal addBroadPhaseHandle(const hkpTypedBroadPhaseHandle* h, int castIndex);
    const hkpWorldRayCastInput* m_input;
    const void* m_filter;
    hkpRayHitCollector* m_collectorBase;
    int m_collectorStriding;
    hkpShapeRayCastInput m_shapeInput;
    void castRayGroup(const hkpBroadPhase& broadphase, const hkpWorldRayCastInput* inputArray, int numRays, const hkpCollisionFilter* filter, hkpRayHitCollector* collectorBase, int collectorStriding);   // 0x60cd10
};
struct AdeptWorldRayCaster : hkpWorldRayCaster {
    virtual hkReal addBroadPhaseHandle(const hkpTypedBroadPhaseHandle* h, int castIndex);
};
struct RayCastBatch {
    virtual void v00();
    virtual const hkpWorldRayCastInput* getInputs();
    virtual hkpRayHitCollector* getCollectors();
    virtual int getCollectorStriding();
    int m_numRays;
};
struct hkpWorld { char m_pad[0x54]; hkpBroadPhase* m_broadPhase; char m_pad58[0x14]; const hkpCollisionFilter* m_collisionFilter; };
struct PhysicsWorld {
    char m_pad[0x154]; hkpWorld* m_world;
    void castRays(RayCastBatch* batch);
};
// FUNCTION: 0060ea00
void PhysicsWorld::castRays(RayCastBatch* batch)
{
    AdeptWorldRayCaster caster;
    hkpWorld* w = m_world;
    const hkpCollisionFilter* f = w->m_collisionFilter;
    int n = batch->m_numRays;
    const hkpBroadPhase* bp = w->m_broadPhase;
    caster.castRayGroup(*bp, batch->getInputs(), n, f, batch->getCollectors(), batch->getCollectorStriding());
}
