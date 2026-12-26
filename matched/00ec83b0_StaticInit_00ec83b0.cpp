// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbCharacterBoneInfo as it was in version 4.0.0-b1 of the library, at 01972618: size not given, 11 members (clavicleIndex, shoulderIndex, elbowIndex, wristIndex, hipIndex, kneeIndex and 5 more), 1 enum (WhichLimb).
// NAME: HavokClass_Init_hkbCharacterBoneInfo_400b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ec83b0
hkClass g_StaticInit_00ec83b0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 0xb, 0);
