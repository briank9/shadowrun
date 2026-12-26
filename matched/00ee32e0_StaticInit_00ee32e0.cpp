// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4W4I4C1Q2 as it was in version 4.5.0-r1 of the library, at 019862d0: size 48 bytes, 7 members (position, normal, weights, indices, diffuse, qu and 1 more).
// NAME: HavokClass_Init_hkxVertexP4N4W4I4C1Q2_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee32e0
hkClass g_StaticInit_00ee32e0(e_0, 0, 0x30, 0, 0, 0, 0, e_7, 7, 0);
