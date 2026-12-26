// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkClassEnumItem as it was in version 3.3.0-b1 of the library, at 0197a070: size not given, 2 members (value, name).
// NAME: HavokClass_Init_hkClassEnumItem_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed2a20
hkClass g_StaticInit_00ed2a20(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
