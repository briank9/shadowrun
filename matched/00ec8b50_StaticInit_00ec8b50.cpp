// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBaseObject as it was in version 4.0.0-b1 of the library, at 01972b94: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkBaseObject_400b1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec8b50
hkClass g_StaticInit_00ec8b50(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
