// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkThinBoxMotion as it was in version 3.2.0 of the library, at 019803b8: size not given, derived from hkBoxMotion, no members of its own.
// NAME: HavokClass_Init_hkThinBoxMotion_320
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edb140
hkClass g_StaticInit_00edb140(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
