// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkEntity as it was in version 4.0.0-b1 of the library, at 01974238: size not given, derived from hkWorldObject, 18 members (motion, simulationIsland, material, deactivator, constraintsMaster, constraintsSlave and 12 more).
// NAME: HavokClass_Init_hkEntity_400b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ecaa40
hkClass g_StaticInit_00ecaa40(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x12, e_9);
