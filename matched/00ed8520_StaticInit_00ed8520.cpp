// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDisableEntityCollisionFilter as it was in version 3.3.0-a2 of the library, at 0197e33c: size not given, derived from hkCollisionFilter, 1 interface, 1 member (disabledEntities).
// NAME: HavokClass_Init_hkDisableEntityCollisionFilter_330a2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed8520
hkClass g_StaticInit_00ed8520(e_0, e_1, 0, 0, 1, 0, 0, e_7, 1, 0);
