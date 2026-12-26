// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletonMapper as it was in version 4.5.0-b1 of the library, at 0195c7cc: size not given, derived from hkReferencedObject, 1 member (mapping), 1 enum (ConstraintSource).
// NAME: HavokClass_Init_hkSkeletonMapper_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eaa4c0
hkClass g_StaticInit_00eaa4c0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 1, 0);
