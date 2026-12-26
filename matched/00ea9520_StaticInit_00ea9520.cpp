// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPhantomCallbackShape as it was in version 4.5.0-r1 of the library, at 0195ba8c: size 16 bytes, derived from hkShape, no members of its own.
// NAME: HavokClass_Init_hkPhantomCallbackShape_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ea9520
hkClass g_StaticInit_00ea9520(e_0, e_1, 0x10, 0, 0, 0, 0, 0, 0, 0);
