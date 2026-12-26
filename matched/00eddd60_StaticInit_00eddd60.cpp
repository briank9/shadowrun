// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkKeyframedRigidMotion as it was in version 3.1.0 of the library, at 01982458: size not given, derived from hkRigidMotion, 2 members (savedMotion, savedQualityTypeIndex).
// NAME: HavokClass_Init_hkKeyframedRigidMotion_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eddd60
hkClass g_StaticInit_00eddd60(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
