// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGroupFilter as it was in version 4.5.0-b1 of the library, at 0195de28: size not given, derived from hkCollisionFilter, 3 members (nextFreeSystemGroup, collisionLookupTable, pad256).
// NAME: HavokClass_Init_hkGroupFilter_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eac390
hkClass g_StaticInit_00eac390(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
