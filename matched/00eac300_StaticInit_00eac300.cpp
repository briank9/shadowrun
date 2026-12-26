// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexListFilter as it was in version 4.5.0-b1 of the library, at 0195ddbc: size not given, derived from hkReferencedObject, no members of its own, 1 enum (ConvexListCollisionType).
// NAME: HavokClass_Init_hkConvexListFilter_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, int, int, int);
};

// FUNCTION: 00eac300
hkClass g_StaticInit_00eac300(e_0, e_1, 0, 0, 0, e_5, 1, 0, 0, 0);
