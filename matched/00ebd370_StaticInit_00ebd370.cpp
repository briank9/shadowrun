// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCollidableCollidableFilter as it was in version 4.0.2-r1 of the library, at 0196a4b8: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkCollidableCollidableFilter_402r1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebd370
hkClass g_StaticInit_00ebd370(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
