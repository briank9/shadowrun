// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapeCollectionFilter as it was in version 3.3.0-r1 of the library, at 01975a8c: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkShapeCollectionFilter_330r1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eccb70
hkClass g_StaticInit_00eccb70(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
