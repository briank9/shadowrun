// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxCamera as it was in version 4.0.2-r1 of the library, at 01969ff0: size not given, 7 members (from, focus, up, fov, far, near and 1 more).
// NAME: HavokClass_Init_hkxCamera_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebcce0
hkClass g_StaticInit_00ebcce0(e_0, 0, 0, 0, 0, 0, 0, e_7, 7, 0);
