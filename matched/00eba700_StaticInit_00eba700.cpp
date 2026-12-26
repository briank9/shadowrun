// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStiffSpringChainData as it was in version 4.0.3-r1 of the library, at 0196843c: size not given, derived from hkConstraintChainData, 5 members (atoms, infos, tau, damping, cfm).
// NAME: HavokClass_Init_hkStiffSpringChainData_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eba700
hkClass g_StaticInit_00eba700(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, 0);
