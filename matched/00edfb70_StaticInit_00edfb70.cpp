// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMultiSphereShape as it was in version 3.0.0 of the library, at 01983a90: size not given, derived from hkSphereRepShape, 2 members (numSpheres, spheres), 1 enum (test).
// NAME: HavokClass_Init_hkMultiSphereShape_300
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00edfb70
hkClass g_StaticInit_00edfb70(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 2, 0);
