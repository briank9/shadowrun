// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainMapperLinkInfo as it was in version 4.0.3-r1 of the library, at 01968c40: size not given, 3 members (firstTargetIdx, numTargets, limitConstraint).
// NAME: HavokClass_Init_hkPoweredChainMapperLinkInfo_403r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebb200
hkClass g_StaticInit_00ebb200(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
