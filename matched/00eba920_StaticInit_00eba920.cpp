// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkEntity as it was in version 4.0.3-r1 of the library, at 019685c8: size not given, derived from hkWorldObject, 16 members (simulationIsland, material, deactivator, constraintsMaster, constraintsSlave, constraintRuntime and 10 more).
// NAME: HavokClass_Init_hkEntity_403r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00eba920
hkClass g_StaticInit_00eba920(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x10, e_9);
