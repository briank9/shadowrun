// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexListShape as it was in version 4.5.0-r1 of the library, at 0195c200: size 80 bytes, derived from hkConvexShape, 1 interface, 5 members (minDistanceToUseConvexHullForGetClosestPoints, aabbHalfExtents, aabbCenter, useCachedAabb, childShapes).
// NAME: HavokClass_Init_hkConvexListShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9fb0
hkClass g_StaticInit_00ea9fb0(e_0, e_1, 0x50, 0, 1, 0, 0, e_7, 5, 0);
