// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeCollectionFilter as it was in version 4.1.0-b1 of the library, at 01964248: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkShapeCollectionFilter_410b1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eb4d00
hkClass g_StaticInit_00eb4d00(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
