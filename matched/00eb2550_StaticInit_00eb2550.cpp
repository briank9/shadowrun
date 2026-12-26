// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStabilizedBoxMotion as it was in version 4.1.0-r1 of the library, at 01962550: size not given, derived from hkBoxMotion, no members of its own.
// NAME: HavokClass_Init_hkStabilizedBoxMotion_410r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00eb2550
hkClass g_StaticInit_00eb2550(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
