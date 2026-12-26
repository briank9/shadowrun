// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRootLevelContainerNamedVariant as it was in version 4.5.0-r1 of the library, at 019868b8: size 16 bytes, 3 members (name, className, variant).
// NAME: HavokClass_Init_hkRootLevelContainerNamedVariant_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3b20
hkClass g_StaticInit_00ee3b20(e_0, 0, 0x10, 0, 0, 0, 0, e_7, 3, 0);
