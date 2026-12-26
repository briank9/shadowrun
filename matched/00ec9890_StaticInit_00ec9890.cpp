// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeContainer as it was in version 4.0.0-b1 of the library, at 01973524: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkShapeContainer_400b1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec9890
hkClass g_StaticInit_00ec9890(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
