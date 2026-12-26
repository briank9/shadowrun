// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallSocketChainData as it was in version 4.0.0-r1 of the library, at 0196e3dc: size not given, derived from hkConstraintChainData, 6 members (atoms, infos, tau, damping, cfm, maxErrorDistance).
// NAME: HavokClass_Init_hkBallSocketChainData_400r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec2980
hkClass g_StaticInit_00ec2980(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
