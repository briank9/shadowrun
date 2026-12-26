// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSweptTransform as it was in version 3.3.0-r1 of the library, at 019754a4: size not given, 5 members (centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal).
// NAME: HavokClass_Init_hkSweptTransform_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecc330
hkClass g_StaticInit_00ecc330(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
