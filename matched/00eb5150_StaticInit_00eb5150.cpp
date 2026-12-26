// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConvexTransformShape as it was in version 4.1.0-b1 of the library, at 01964584: size not given, derived from hkConvexShape, 2 members (childShape, transform).
// NAME: HavokClass_Init_hkConvexTransformShape_410b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb5150
hkClass g_StaticInit_00eb5150(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
