// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCollisionFilter as it was in version 3.3.0-r1 of the library, at 01975af8: size not given, derived from hkReferencedObject, 4 interfaces, no members of its own.
// NAME: HavokClass_Init_hkCollisionFilter_330r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eccc00
hkClass g_StaticInit_00eccc00(e_0, e_1, 0, 0, 4, 0, 0, 0, 0, 0);
