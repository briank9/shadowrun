// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbRagdollForceModifier as it was in version 4.5.0-b1 of the library, at 0195ceb0: size not given, derived from hkbModifier, 1 member (boneForces).
// NAME: HavokClass_Init_hkbRagdollForceModifier_450b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaae40
hkClass g_StaticInit_00eaae40(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
