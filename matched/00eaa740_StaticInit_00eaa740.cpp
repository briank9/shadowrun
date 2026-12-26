// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbCharacterBoneInfo as it was in version 4.5.0-b1 of the library, at 0195c9a0: size not given, 14 members (clavicleIndex, shoulderIndex, elbowIndex, wristIndex, hipIndex, kneeIndex and 8 more), 1 enum (WhichLimb).
// NAME: HavokClass_Init_hkbCharacterBoneInfo_450b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eaa740
hkClass g_StaticInit_00eaa740(e_0, 0, 0, 0, 0, e_5, 1, e_7, 0xe, e_9);
