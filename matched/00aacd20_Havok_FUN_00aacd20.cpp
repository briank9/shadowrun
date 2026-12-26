// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Sets up an object of the class hkWorldLinearCaster: sets +0x50 of the object to 1.19209e-07, sets the vtable 00fe6e7c (hkWorldLinearCaster) and returns the object.
// NAME: hkWorldLinearCaster_ctor
// Havok class with a vptr: the base ctor stores FLT_EPSILON at +0x50 before the derived vptr store.
struct Hk_EpsBase { char pad[0x4c]; float eps; Hk_EpsBase() { eps = 1.192092896e-07f; } };
struct Hk_EpsDerived : Hk_EpsBase { virtual void vf0(); Hk_EpsDerived(); };
// FUNCTION: 00aacd20
Hk_EpsDerived::Hk_EpsDerived() {}
