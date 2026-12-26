// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRayCollidableFilter as it was in version 3.3.0-b1 of the library, at 0197a874: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkRayCollidableFilter_330b1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ed3550
hkClass g_StaticInit_00ed3550(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
