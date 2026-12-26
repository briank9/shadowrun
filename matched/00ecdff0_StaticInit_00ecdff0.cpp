// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSpatialRigidBodyDeactivator as it was in version 3.3.0-r1 of the library, at 019769bc: size not given, derived from hkRigidBodyDeactivator, 7 members (highFrequencySample, lowFrequencySample, radiusSqrd, minHighFrequencyTranslation, minHighFrequencyRotation, minLowFrequencyTranslation and 1 more).
// NAME: HavokClass_Init_hkSpatialRigidBodyDeactivator_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecdff0
hkClass g_StaticInit_00ecdff0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, 0);
