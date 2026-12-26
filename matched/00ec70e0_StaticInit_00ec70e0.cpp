// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkThinBoxMotion as it was in version 4.0.0-b2 of the library, at 0197182c: size not given, derived from hkBoxMotion, no members of its own.
// NAME: HavokClass_Init_hkThinBoxMotion_400b2
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ec70e0
hkClass g_StaticInit_00ec70e0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
