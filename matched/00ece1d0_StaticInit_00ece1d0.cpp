// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAabbPhantom as it was in version 3.3.0-r1 of the library, at 01976b24: size not given, derived from hkPhantom, 2 members (aabb, overlappingCollidables).
// NAME: HavokClass_Init_hkAabbPhantom_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ece1d0
hkClass g_StaticInit_00ece1d0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
