// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPoweredChainMapperLinkInfo as it was in version 3.3.0-b1 of the library, at 0197bd20: size not given, 3 members (firstTargetIdx, numTargets, limitConstraint).
// NAME: HavokClass_Init_hkPoweredChainMapperLinkInfo_330b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed5150
hkClass g_StaticInit_00ed5150(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
