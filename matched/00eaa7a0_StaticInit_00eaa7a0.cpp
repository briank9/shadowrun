// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbCharacterData as it was in version 4.5.0-b1 of the library, at 0195c9e8: size not given, derived from hkReferencedObject, 6 members (animationBoneInfo, ragdollBoneInfo, modelUpMS, modelForwardMS, modelRightMS, stringData).
// NAME: HavokClass_Init_hkbCharacterData_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaa7a0
hkClass g_StaticInit_00eaa7a0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, 0);
