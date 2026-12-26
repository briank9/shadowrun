// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPhantomCallbackShape as it was in version 3.0.0 of the library, at 01983ab4: size not given, derived from hkShape, no members of its own.
// NAME: HavokClass_Init_hkPhantomCallbackShape_300
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edfba0
hkClass g_StaticInit_00edfba0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
