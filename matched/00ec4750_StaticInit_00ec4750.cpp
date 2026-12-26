// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRagdollDriverModifier as it was in version 4.0.0-b2 of the library, at 0196f9cc: size not given, derived from hkbModifier, 5 members (poweredRagdollModifier, rigidBodyRagdollModifier, activeModifier, lastPose, lastModifierNotBlended).
// NAME: HavokClass_Init_hkbRagdollDriverModifier_400b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ec4750
hkClass g_StaticInit_00ec4750(e_0, e_1, 0, 0, 0, 0, 0, e_7, 5, e_9);
