// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkProperty as it was in version 3.3.0-a2 of the library, at 0197d64c: size not given, 3 members (key, alignmentPadding, value).
// NAME: HavokClass_Init_hkProperty_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed7390
hkClass g_StaticInit_00ed7390(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
