// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGroupCollisionFilter as it was in version 4.0.0-b1 of the library, at 019748b0: size not given, derived from hkCollisionFilter, 2 members (noGroupCollisionEnabled, collisionGroups).
// NAME: HavokClass_Init_hkGroupCollisionFilter_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecb310
hkClass g_StaticInit_00ecb310(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
