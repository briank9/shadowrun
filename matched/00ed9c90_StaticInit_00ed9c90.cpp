// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollInstance as it was in version 3.2.0 of the library, at 0197f464: size not given, derived from hkReferencedObject, 3 members (rigidBodies, constraints, skeleton).
// NAME: HavokClass_Init_hkRagdollInstance_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed9c90
hkClass g_StaticInit_00ed9c90(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
