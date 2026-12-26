// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4T4B4W4I4C1Q2 as it was in version 3.2.0 of the library, at 0197f2d8: size not given, 9 members (position, normal, tangent, binormal, weights, indices and 3 more).
// NAME: HavokClass_Init_hkxVertexP4N4T4B4W4I4C1Q2_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed9a80
hkClass g_StaticInit_00ed9a80(e_0, 0, 0, 0, 0, 0, 0, e_7, 9, 0);
