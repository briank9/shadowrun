// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4T4B4W4I4C1Q2 as it was in version 4.5.0-r1 of the library, at 01986318: size 80 bytes, 9 members (position, normal, tangent, binormal, weights, indices and 3 more).
// NAME: HavokClass_Init_hkxVertexP4N4T4B4W4I4C1Q2_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3340
hkClass g_StaticInit_00ee3340(e_0, 0, 0x50, 0, 0, 0, 0, e_7, 9, 0);
