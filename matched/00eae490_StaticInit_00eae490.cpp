// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMoppModifier as it was in version 4.5.0-b1 of the library, at 0195f5ec: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkMoppModifier_450b1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eae490
hkClass g_StaticInit_00eae490(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
