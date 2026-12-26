// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4C1T2 as it was in version 4.1.0-r1 of the library, at 01960e64: size not given, 6 members (position, normal, diffuse, u, v, padding).
// NAME: HavokClass_Init_hkxVertexP4N4C1T2_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb0610
hkClass g_StaticInit_00eb0610(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
