// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbCharacterData as it was in version 4.0.0-r1 of the library, at 0196c678: size not given, 12 members (generator, animationSkeleton, animationBoneInfo, modelUpMS, modelForwardMS, modelRightMS and 6 more).
// NAME: HavokClass_Init_hkbCharacterData_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec0130
hkClass g_StaticInit_00ec0130(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xc, 0);
