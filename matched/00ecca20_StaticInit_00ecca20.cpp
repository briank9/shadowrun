// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRootLevelContainerNamedVariant as it was in version 3.3.0-r1 of the library, at 01975990: size not given, 2 members (name, variant).
// NAME: HavokClass_Init_hkRootLevelContainerNamedVariant_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecca20
hkClass g_StaticInit_00ecca20(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
