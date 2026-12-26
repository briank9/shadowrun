// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4W4I4C1Q2 as it was in version 3.2.0 of the library, at 0197f320: size not given, 7 members (position, normal, weights, indices, diffuse, qu and 1 more).
// NAME: HavokClass_Init_hkxVertexP4N4W4I4C1Q2_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed9ae0
hkClass g_StaticInit_00ed9ae0(e_0, 0, 0, 0, 0, 0, 0, e_7, 7, 0);
