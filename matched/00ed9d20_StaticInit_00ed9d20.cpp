// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeCollectionFilter as it was in version 3.2.0 of the library, at 0197f4d0: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkShapeCollectionFilter_320
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ed9d20
hkClass g_StaticInit_00ed9d20(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
