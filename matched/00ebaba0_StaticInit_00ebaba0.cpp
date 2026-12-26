// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStabilizedBoxMotion as it was in version 4.0.3-r1 of the library, at 0196879c: size not given, derived from hkBoxMotion, no members of its own.
// NAME: HavokClass_Init_hkStabilizedBoxMotion_403r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ebaba0
hkClass g_StaticInit_00ebaba0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
