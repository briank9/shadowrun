// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainData as it was in version 4.0.0-b1 of the library, at 01974088: size not given, derived from hkConstraintChainData, 8 members (infos, tau, damping, cfmLinAdd, cfmLinMul, cfmAngAdd and 2 more).
// NAME: HavokClass_Init_hkPoweredChainData_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eca800
hkClass g_StaticInit_00eca800(e_0, e_1, 0, 0, 0, 0, 0, e_7, 8, e_9);
