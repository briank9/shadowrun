// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSphereShape as it was in version 4.5.0-r1 of the library, at 0195c008: size 20 bytes, derived from hkConvexShape, no members of its own.
// NAME: HavokClass_Init_hkSphereShape_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ea9d00
hkClass g_StaticInit_00ea9d00(e_0, e_1, 0x14, 0, 0, 0, 0, 0, 0, 0);
