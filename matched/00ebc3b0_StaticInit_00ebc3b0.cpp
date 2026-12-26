// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbPoweredRagdollModifier as it was in version 4.0.2-r1 of the library, at 01969954: size not given, derived from hkbModifier, 11 members (floorRaycastLayer, controls, blendInTime, computeWorldFromModelMode, fixConstraintsTime, useLocking and 5 more), 1 enum (ComputeWorldFromModelMode).
// NAME: HavokClass_Init_hkbPoweredRagdollModifier_402r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ebc3b0
hkClass g_StaticInit_00ebc3b0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 0xb, e_9);
