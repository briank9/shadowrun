// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkKeyframedRigidMotion as it was in version 4.5.0-r1 of the library, at 01985ce0: size 304 bytes, derived from hkMotion, 2 members (savedMotion, savedQualityTypeIndex).
// NAME: HavokClass_Init_hkKeyframedRigidMotion_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2860
hkClass g_StaticInit_00ee2860(e_0, e_1, 0x130, 0, 0, 0, 0, e_7, 2, 0);
