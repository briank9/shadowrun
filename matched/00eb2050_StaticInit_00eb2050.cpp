// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainData as it was in version 4.1.0-r1 of the library, at 019621a8: size not given, derived from hkConstraintChainData, 9 members (atoms, infos, tau, damping, cfmLinAdd, cfmLinMul and 3 more).
// NAME: HavokClass_Init_hkPoweredChainData_410r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eb2050
hkClass g_StaticInit_00eb2050(e_0, e_1, 0, 0, 0, 0, 0, e_7, 9, e_9);
