// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRagdollDriverModifier as it was in version 4.0.2-r1 of the library, at 0196999c: size not given, derived from hkbModifier, 6 members (addRagdollToWorld, removeRagdollFromWorld, poweredRagdollModifier, rigidBodyRagdollModifier, activeModifier, doSetup).
// NAME: HavokClass_Init_hkbRagdollDriverModifier_402r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ebc410
hkClass g_StaticInit_00ebc410(e_0, e_1, 0, 0, 0, 0, 0, e_7, 6, e_9);
