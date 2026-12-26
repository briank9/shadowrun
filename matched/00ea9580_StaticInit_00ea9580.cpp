// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexShape as it was in version 4.5.0-r1 of the library, at 0195bad4: size 20 bytes, derived from hkSphereRepShape, 1 member (radius), 1 enum (WeldResult).
// NAME: HavokClass_Init_hkConvexShape_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ea9580
hkClass g_StaticInit_00ea9580(e_0, e_1, 0x14, 0, 0, e_5, 1, e_7, 1, 0);
