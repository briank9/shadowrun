// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4T4B4W4I4Q4 as it was in version 3.3.0-r1 of the library, at 019758b8: size not given, 8 members (position, normal, tangent, binormal, weights, indices and 2 more).
// NAME: HavokClass_Init_hkxVertexP4N4T4B4W4I4Q4_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecc900
hkClass g_StaticInit_00ecc900(e_0, 0, 0, 0, 0, 0, 0, e_7, 8, 0);
