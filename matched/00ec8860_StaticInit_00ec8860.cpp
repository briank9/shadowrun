// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbPoweredRagdollModifier as it was in version 4.0.0-b1 of the library, at 01972978: size not given, derived from hkbModifier, 22 members (ragdollLayer, floorRaycastLayer, maxForce, tau, damping, proportionalRecoveryVelocity and 16 more), 1 enum (ComputeWorldFromModelMode).
// NAME: HavokClass_Init_hkbPoweredRagdollModifier_400b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ec8860
hkClass g_StaticInit_00ec8860(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 0x16, e_9);
