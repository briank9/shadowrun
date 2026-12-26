// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCachingShapePhantom as it was in version 4.0.0-b1 of the library, at 0197449c: size not given, derived from hkShapePhantom, 1 member (collisionDetails).
// NAME: HavokClass_Init_hkCachingShapePhantom_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecad70
hkClass g_StaticInit_00ecad70(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
