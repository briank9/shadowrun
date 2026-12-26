// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBvTreeShape as it was in version 3.2.0 of the library, at 0197f6a4: size not given, derived from hkShape, 1 member (shapeCollection).
// NAME: HavokClass_Init_hkBvTreeShape_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed9f90
hkClass g_StaticInit_00ed9f90(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
