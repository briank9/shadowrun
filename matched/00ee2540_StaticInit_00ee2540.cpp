// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBallSocketChainData as it was in version 4.5.0-r1 of the library, at 01985ac4: size 52 bytes, derived from hkConstraintChainData, 6 members (atoms, infos, tau, damping, cfm, maxErrorDistance).
// NAME: HavokClass_Init_hkBallSocketChainData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2540
hkClass g_StaticInit_00ee2540(e_0, e_1, 0x34, 0, 0, 0, 0, e_7, 6, 0);
