// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSphere as it was in version 3.3.0-r1 of the library, at 01975480: size not given, 1 member (pos).
// NAME: HavokClass_Init_hkSphere_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecc300
hkClass g_StaticInit_00ecc300(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
