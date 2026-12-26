// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkProperty as it was in version 3.0.0 of the library, at 01983e80: size not given, 2 members (key, value).
// NAME: HavokClass_Init_hkProperty_300
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee00d0
hkClass g_StaticInit_00ee00d0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
