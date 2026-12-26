// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxCamera as it was in version 3.0.0 of the library, at 019831b4: size not given, 6 members (from, focus, up, fov, far, near).
// NAME: HavokClass_Init_hkxCamera_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edef70
hkClass g_StaticInit_00edef70(e_0, 0, 0, 0, 0, 0, 0, e_7, 6, 0);
