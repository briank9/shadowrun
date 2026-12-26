// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPhysicsData as it was in version 4.5.0-r1 of the library, at 01986b6c: size 24 bytes, derived from hkReferencedObject, 2 members (worldCinfo, systems).
// NAME: HavokClass_Init_hkPhysicsData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3f00
hkClass g_StaticInit_00ee3f00(e_0, e_1, 0x18, 0, 0, 0, 0, e_7, 2, 0);
