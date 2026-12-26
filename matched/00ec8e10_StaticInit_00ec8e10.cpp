// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSweptTransform as it was in version 4.0.0-b1 of the library, at 01972d8c: size not given, 5 members (centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal).
// NAME: HavokClass_Init_hkSweptTransform_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec8e10
hkClass g_StaticInit_00ec8e10(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
