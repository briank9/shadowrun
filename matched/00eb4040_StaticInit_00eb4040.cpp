// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbTransitionEffect as it was in version 4.1.0-b1 of the library, at 01963924: size not given, derived from hkbGenerator, no members of its own.
// NAME: HavokClass_Init_hkbTransitionEffect_410b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eb4040
hkClass g_StaticInit_00eb4040(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
