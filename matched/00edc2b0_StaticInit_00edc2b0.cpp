// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBaseObject as it was in version 3.1.0 of the library, at 019810a8: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkBaseObject_310
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edc2b0
hkClass g_StaticInit_00edc2b0(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
