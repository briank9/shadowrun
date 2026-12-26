// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxVertexP4N4T4B4C1T2 as it was in version 3.3.0-a2 of the library, at 0197cc50: size not given, 8 members (position, normal, tangent, binormal, diffuse, u and 2 more).
// NAME: HavokClass_Init_hkxVertexP4N4T4B4C1T2_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed6620
hkClass g_StaticInit_00ed6620(e_0, 0, 0, 0, 0, 0, 0, e_7, 8, 0);
