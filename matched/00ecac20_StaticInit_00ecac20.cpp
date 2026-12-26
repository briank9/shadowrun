// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkKeyframedRigidMotion as it was in version 4.0.0-b1 of the library, at 019743a0: size not given, derived from hkRigidMotion, 2 members (savedMotion, savedQualityTypeIndex).
// NAME: HavokClass_Init_hkKeyframedRigidMotion_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecac20
hkClass g_StaticInit_00ecac20(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
