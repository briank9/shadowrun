// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRigidBodyRagdollModifier as it was in version 4.0.3-r1 of the library, at 0196693c: size not given, derived from hkbModifier, 8 members (controlDataPalette, bodyIndexToPaletteIndex, fixLegs, lowerBodyBones, rigidBodyController, doSetupNextEvaluate and 2 more).
// NAME: HavokClass_Init_hkbRigidBodyRagdollModifier_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eb8210
hkClass g_StaticInit_00eb8210(e_0, e_1, 0, 0, 0, 0, 0, e_7, 8, e_9);
