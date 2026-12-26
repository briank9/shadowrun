// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4C1T2 as it was in version 3.0.0 of the library, at 01983388: size not given, 6 members (position, normal, diffuse, u, v, padding).
// NAME: HavokClass_Init_hkxVertexP4N4C1T2_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edf200
hkClass g_StaticInit_00edf200(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
