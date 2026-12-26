// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDisableEntityCollisionFilter as it was in version 3.0.0 of the library, at 019848a0: size not given, derived from hkCollisionFilter, 1 interface, 1 member (disabledEntities).
// NAME: HavokClass_Init_hkDisableEntityCollisionFilter_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee0e90
hkClass g_StaticInit_00ee0e90(e_0, e_1, 0, 0, 1, 0, 0, e_7, 1, 0);
