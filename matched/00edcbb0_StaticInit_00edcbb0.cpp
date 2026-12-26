// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRayShapeCollectionFilter as it was in version 3.1.0 of the library, at 01981744: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkRayShapeCollectionFilter_310
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edcbb0
hkClass g_StaticInit_00edcbb0(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
