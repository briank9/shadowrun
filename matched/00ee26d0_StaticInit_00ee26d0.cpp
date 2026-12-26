// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStabilizedBoxMotion as it was in version 4.5.0-r1 of the library, at 01985bc0: size 288 bytes, derived from hkBoxMotion, no members of its own.
// NAME: HavokClass_Init_hkStabilizedBoxMotion_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ee26d0
hkClass g_StaticInit_00ee26d0(e_0, e_1, 0x120, 0, 0, 0, 0, 0, 0, 0);
