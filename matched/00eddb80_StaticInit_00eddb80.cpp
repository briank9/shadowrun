// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkEntity as it was in version 3.1.0 of the library, at 019822f0: size not given, derived from hkWorldObject, 17 members (motion, simulationIsland, material, deactivator, constraintsMaster, constraintsSlave and 11 more).
// NAME: HavokClass_Init_hkEntity_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eddb80
hkClass g_StaticInit_00eddb80(e_0, e_1, 0, 0, 0, 0, 0, e_7, 0x11, 0);
