// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkEntity as it was in version 4.5.0-r1 of the library, at 019851e8: size 512 bytes, derived from hkWorldObject, 17 members (material, solverData, storageIndex, processContactCallbackDelay, constraintsMaster, constraintsSlave and 11 more), 1 enum (SpuCollisionCallbackEventFilter).
// NAME: HavokClass_Init_hkEntity_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ee1920
hkClass g_StaticInit_00ee1920(e_0, e_1, 0x200, 0, 0, e_5, 1, e_7, 0x11, e_9);
