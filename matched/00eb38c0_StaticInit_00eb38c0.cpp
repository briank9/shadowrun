// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbCharacterSetup as it was in version 4.1.0-b1 of the library, at 019633a8: size not given, 11 members (animationSkeleton, animationBoneInfo, modelUpMS, modelForwardMS, modelRightMS, attributeDefaults and 5 more).
// NAME: HavokClass_Init_hkbCharacterSetup_410b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb38c0
hkClass g_StaticInit_00eb38c0(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xb, 0);
