// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSphere as it was in version 3.2.0 of the library, at 0197eec4: size not given, 1 member (pos).
// NAME: HavokClass_Init_hkSphere_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed94b0
hkClass g_StaticInit_00ed94b0(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
