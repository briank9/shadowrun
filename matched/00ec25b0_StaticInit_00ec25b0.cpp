// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkHingeConstraintDataAtoms as it was in version 4.0.0-r1 of the library, at 0196e10c: size not given, 3 members (transforms, 2dAng, ballSocket), 1 enum (Axis).
// NAME: HavokClass_Init_hkHingeConstraintDataAtoms_400r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ec25b0
hkClass g_StaticInit_00ec25b0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 3, 0);
