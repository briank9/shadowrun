// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGroupFilter as it was in version 3.3.0-r1 of the library, at 01975b40: size not given, derived from hkCollisionFilter, 2 members (nextFreeSystemGroup, collisionLookupTable).
// NAME: HavokClass_Init_hkGroupFilter_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eccc60
hkClass g_StaticInit_00eccc60(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
