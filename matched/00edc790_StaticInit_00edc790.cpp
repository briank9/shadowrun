// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4C1T2 as it was in version 3.1.0 of the library, at 0198142c: size not given, 6 members (position, normal, diffuse, u, v, padding).
// NAME: HavokClass_Init_hkxVertexP4N4C1T2_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc790
hkClass g_StaticInit_00edc790(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
