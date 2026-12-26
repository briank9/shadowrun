// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCollidableCollidableFilter as it was in version 4.0.0-b2 of the library, at 01970458: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkCollidableCollidableFilter_400b2
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec55f0
hkClass g_StaticInit_00ec55f0(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
