// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeContainer as it was in version 4.5.0-r1 of the library, at 0195b96c: size 4 bytes, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkShapeContainer_450r1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ea93a0
hkClass g_StaticInit_00ea93a0(e_0, 0, 4, 0, 1, 0, 0, 0, 0, 0);
