// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4T4B4C1T2 as it was in version 3.0.0 of the library, at 019833ac: size not given, 8 members (position, normal, tangent, binormal, diffuse, u and 2 more).
// NAME: HavokClass_Init_hkxVertexP4N4T4B4C1T2_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edf230
hkClass g_StaticInit_00edf230(e_0, 0, 0, 0, 0, 0, 0, e_7, 8, 0);
