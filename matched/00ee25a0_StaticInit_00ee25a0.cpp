// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallAndSocketConstraintData as it was in version 4.5.0-r1 of the library, at 01985b0c: size 80 bytes, derived from hkConstraintData, 1 member (atoms).
// NAME: HavokClass_Init_hkBallAndSocketConstraintData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee25a0
hkClass g_StaticInit_00ee25a0(e_0, e_1, 0x50, 0, 0, 0, 0, e_7, 1, 0);
