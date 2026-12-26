// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMoppBvTreeShape as it was in version 4.5.0-b1 of the library, at 0195e2a8: size not given, derived from hkBvTreeShape, 2 members (child, code).
// NAME: HavokClass_Init_hkMoppBvTreeShape_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eac9f0
hkClass g_StaticInit_00eac9f0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 2, 0);
