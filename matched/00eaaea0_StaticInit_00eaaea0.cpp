// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRigidBodyRagdollModifier as it was in version 4.5.0-b1 of the library, at 0195cef8: size not given, derived from hkbModifier, 7 members (controlDataPalette, bodyIndexToPaletteIndex, keyframedBones, rigidBodyController, doSetupNextEvaluate, timeSinceLastModify and 1 more).
// NAME: HavokClass_Init_hkbRigidBodyRagdollModifier_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eaaea0
hkClass g_StaticInit_00eaaea0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 7, e_9);
