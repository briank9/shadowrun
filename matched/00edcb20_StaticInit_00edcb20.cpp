// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGroupFilter as it was in version 3.1.0 of the library, at 019816d8: size not given, derived from hkCollisionFilter, 2 members (nextFreeSystemGroup, collisionLookupTable).
// NAME: HavokClass_Init_hkGroupFilter_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edcb20
hkClass g_StaticInit_00edcb20(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
