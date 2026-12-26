// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkThinBoxMotion as it was in version 4.5.0-b1 of the library, at 0195f3ac: size not given, derived from hkBoxMotion, no members of its own.
// NAME: HavokClass_Init_hkThinBoxMotion_450b1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eae160
hkClass g_StaticInit_00eae160(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
