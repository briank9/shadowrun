// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSpringAction as it was in version 4.0.3-r1 of the library, at 01968b20: size not given, derived from hkBinaryAction, 8 members (lastForce, positionAinA, positionBinB, restLength, strength, damping and 2 more).
// NAME: HavokClass_Init_hkSpringAction_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebb080
hkClass g_StaticInit_00ebb080(e_0, e_1, 0, 0, 0, 0, 0, e_7, 8, 0);
