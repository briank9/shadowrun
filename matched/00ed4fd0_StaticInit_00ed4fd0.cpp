// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSpringAction as it was in version 3.3.0-b1 of the library, at 0197bc00: size not given, derived from hkBinaryAction, 8 members (lastForce, positionAinA, positionBinB, restLength, strength, damping and 2 more).
// NAME: HavokClass_Init_hkSpringAction_330b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed4fd0
hkClass g_StaticInit_00ed4fd0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 8, 0);
