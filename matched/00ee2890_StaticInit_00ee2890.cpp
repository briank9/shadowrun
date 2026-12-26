// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMaxSizeMotion as it was in version 4.5.0-r1 of the library, at 01985d04: size 304 bytes, derived from hkKeyframedRigidMotion, no members of its own.
// NAME: HavokClass_Init_hkMaxSizeMotion_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ee2890
hkClass g_StaticInit_00ee2890(e_0, e_1, 0x130, 0, 0, 0, 0, 0, 0, 0);
