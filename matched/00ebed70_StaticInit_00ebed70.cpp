// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkKeyframedRigidMotion as it was in version 4.0.2-r1 of the library, at 0196b7d8: size not given, derived from hkMotion, 2 members (savedMotion, savedQualityTypeIndex).
// NAME: HavokClass_Init_hkKeyframedRigidMotion_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebed70
hkClass g_StaticInit_00ebed70(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
