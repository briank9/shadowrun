// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStabilizedBoxMotion as it was in version 3.2.0 of the library, at 01980370: size not given, derived from hkBoxMotion, no members of its own.
// NAME: HavokClass_Init_hkStabilizedBoxMotion_320
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00edb0e0
hkClass g_StaticInit_00edb0e0(e_0, e_1, 0, 0, 0, 0, 0, 0, 0, 0);
