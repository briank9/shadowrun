// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainData as it was in version 4.5.0-r1 of the library, at 019858f0: size 64 bytes, derived from hkConstraintChainData, 9 members (atoms, infos, tau, damping, cfmLinAdd, cfmLinMul and 3 more).
// NAME: HavokClass_Init_hkPoweredChainData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ee22c0
hkClass g_StaticInit_00ee22c0(e_0, e_1, 0x40, 0, 0, 0, 0, e_7, 9, e_9);
