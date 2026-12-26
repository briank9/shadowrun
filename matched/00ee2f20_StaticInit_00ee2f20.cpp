// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMoppModifier as it was in version 4.5.0-r1 of the library, at 01985ff4: size 4 bytes, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkMoppModifier_450r1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ee2f20
hkClass g_StaticInit_00ee2f20(e_0, 0, 4, 0, 1, 0, 0, 0, 0, 0);
