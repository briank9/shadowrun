// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRayCollidableFilter as it was in version 3.3.0-a2 of the library, at 0197cefc: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkRayCollidableFilter_330a2
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ed69b0
hkClass g_StaticInit_00ed69b0(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
