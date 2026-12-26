// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbCharacterSetup as it was in version 4.0.2-r1 of the library, at 019695f4: size not given, 11 members (animationSkeleton, animationBoneInfo, modelUpMS, modelForwardMS, modelRightMS, attributeDefaults and 5 more).
// NAME: HavokClass_Init_hkbCharacterSetup_402r1
extern char e_0[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ebbf00
hkClass g_StaticInit_00ebbf00(e_0, 0, 0, 0, 0, 0, 0, e_7, 0xb, e_9);
