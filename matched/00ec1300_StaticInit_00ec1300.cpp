// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRootLevelContainerNamedVariant as it was in version 4.0.0-r1 of the library, at 0196d344: size not given, 3 members (name, className, variant).
// NAME: HavokClass_Init_hkRootLevelContainerNamedVariant_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec1300
hkClass g_StaticInit_00ec1300(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
