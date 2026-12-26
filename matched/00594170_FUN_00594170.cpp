// STATUS: 100.0% MATCH (replaced extern const float with literal 3.40282e+38f; SSE2 hoists movss above vptr store)
// DOES: [Physics] Creates the base part of a collector of contact points; the greatest distance starts at the largest number.
// NAME: hkCdPointCollector::hkCdPointCollector
struct Pc_594170 {
    virtual void Dummy();
    float f4;
    Pc_594170();
};

// FUNCTION: 00594170
Pc_594170::Pc_594170() : f4(3.402820018375656e+38f) {}
