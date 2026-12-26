// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkProperty as it was in version 4.1.0-b1 of the library, at 01964f14: size not given, 3 members (key, alignmentPadding, value).
// NAME: HavokClass_Init_hkProperty_410b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb5e80
hkClass g_StaticInit_00eb5e80(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
