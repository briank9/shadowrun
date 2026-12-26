// STATUS: 100.0% MATCH (replaced extern const float with literal 1.0f; SSE2 hoists movss above vptr store)
// DOES: [Physics] Creates the base part of a collector of ray hits; the hit distance starts at 1, the end of the ray.
// NAME: hkRayHitCollector::hkRayHitCollector
struct Pc_60b6a0 {
    virtual void Dummy();
    float f4;
    Pc_60b6a0();
};

// FUNCTION: 0060b6a0
Pc_60b6a0::Pc_60b6a0() : f4(1.0f) {}
