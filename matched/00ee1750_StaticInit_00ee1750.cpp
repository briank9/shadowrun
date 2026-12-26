// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkShapePhantom as it was in version 4.5.0-r1 of the library, at 019850a4: size 304 bytes, derived from hkPhantom, 1 member (motionState).
// NAME: HavokClass_Init_hkShapePhantom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee1750
hkClass g_StaticInit_00ee1750(e_0, e_1, 0x130, 0, 0, 0, 0, e_7, 1, 0);
