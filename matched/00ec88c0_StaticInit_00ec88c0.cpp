// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRigidBodyRagdollModifier as it was in version 4.0.0-b1 of the library, at 019729c0: size not given, derived from hkbModifier, 14 members (controlDataPalette, bodyIndexToPaletteIndex, fixLegs, feedback, lowerBodyLayer, upperBodyLayer and 8 more).
// NAME: HavokClass_Init_hkbRigidBodyRagdollModifier_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ec88c0
hkClass g_StaticInit_00ec88c0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0xe, e_9);
