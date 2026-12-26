// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4W4I4C1Q2 as it was in version 3.3.0-b1 of the library, at 0197a634: size not given, 7 members (position, normal, weights, indices, diffuse, qu and 1 more).
// NAME: HavokClass_Init_hkxVertexP4N4W4I4C1Q2_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed3250
hkClass g_StaticInit_00ed3250(e_0, 0, 0, 0, 0, 0, 0, e_7, 7, 0);
