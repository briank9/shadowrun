// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCachingShapePhantom as it was in version 4.5.0-r1 of the library, at 01985e6c: size 320 bytes, derived from hkShapePhantom, 1 member (collisionDetails).
// NAME: HavokClass_Init_hkCachingShapePhantom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2a90
hkClass g_StaticInit_00ee2a90(e_0, e_1, 0x140, 0, 0, 0, 0, e_7, 1, 0);
