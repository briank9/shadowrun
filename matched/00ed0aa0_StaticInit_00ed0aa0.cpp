// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkProperty as it was in version 3.3.0-b2 of the library, at 01978918: size not given, 3 members (key, alignmentPadding, value).
// NAME: HavokClass_Init_hkProperty_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed0aa0
hkClass g_StaticInit_00ed0aa0(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
