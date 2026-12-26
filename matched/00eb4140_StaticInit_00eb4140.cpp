// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBaseObject as it was in version 4.1.0-b1 of the library, at 019639d8: size not given, 1 interface, no members of its own.
// NAME: HavokClass_Init_hkBaseObject_410b1
extern char e_0[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eb4140
hkClass g_StaticInit_00eb4140(e_0, 0, 0, 0, 1, 0, 0, 0, 0, 0);
