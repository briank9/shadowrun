// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxCamera as it was in version 4.5.0-r1 of the library, at 01986750: size 64 bytes, 7 members (from, focus, up, fov, far, near and 1 more).
// NAME: HavokClass_Init_hkxCamera_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3910
hkClass g_StaticInit_00ee3910(e_0, 0, 0x40, 0, 0, 0, 0, e_7, 7, 0);
