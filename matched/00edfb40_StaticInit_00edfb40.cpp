// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMultiRayShape as it was in version 3.0.0 of the library, at 01983a6c: size not given, derived from hkShape, 2 members (rays, rayPenetrationDistance).
// NAME: HavokClass_Init_hkMultiRayShape_300
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edfb40
hkClass g_StaticInit_00edfb40(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
