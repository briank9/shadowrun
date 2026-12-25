// STATUS: MATCH
// NAME: Havok::ClosestRayHitCollector::ClosestRayHitCollector
// DOES: [Physics] Creates a collector that keeps the nearest hit of a ray, set to "no hit yet".
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
namespace Havok {
struct RayHitOutput {
    float normal[4];
    float hitFraction;               // +0x20 of the collector
    int extraInfo;
    int pad_28[2];
    int shapeKeys[8];                // +0x30
    int shapeKeyIndex;               // +0x50
    int pad_54[3];
    int rootCollidable;              // +0x60
    int pad_64[3];
    RayHitOutput() : hitFraction(1.0f), extraInfo(-1) { shapeKeys[0] = -1; shapeKeyIndex = 0; rootCollidable = 0; }
    void Reset() { rootCollidable = 0; hitFraction = 1.0f; extraInfo = -1; shapeKeyIndex = 0; shapeKeys[0] = -1; }
};
struct RayHitCollectorBase {
    virtual void AddRayHit();
    float earlyOutHitFraction;
    void Reset() { earlyOutHitFraction = 1.0f; }
};
struct ClosestRayHitCollector : RayHitCollectorBase {
    int pad_8[2];
    RayHitOutput rayHit;             // +0x10
    virtual void AddRayHit();
    void Reset() { rayHit.Reset(); RayHitCollectorBase::Reset(); }
    ClosestRayHitCollector();
};
}
// FUNCTION: 0060b700
Havok::ClosestRayHitCollector::ClosestRayHitCollector() { Reset(); }
