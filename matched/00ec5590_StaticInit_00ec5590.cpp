// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeCollectionFilter as it was in version 4.0.0-b2 of the library, at 01970410: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkShapeCollectionFilter_400b2
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec5590
hkClass g_StaticInit_00ec5590(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
