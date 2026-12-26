// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBvTreeShape as it was in version 3.1.0 of the library, at 019817f8: size not given, derived from hkShape, 1 member (shapeCollection).
// NAME: HavokClass_Init_hkBvTreeShape_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edcca0
hkClass g_StaticInit_00edcca0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
