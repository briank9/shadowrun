// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkEntity as it was in version 4.5.0-b1 of the library, at 0195f190: size not given, derived from hkWorldObject, 17 members (material, solverData, storageIndex, processContactCallbackDelay, constraintsMaster, constraintsSlave and 11 more), 1 enum (SpuCollisionCallbackEventFilter).
// NAME: HavokClass_Init_hkEntity_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00eade80
hkClass g_StaticInit_00eade80(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 0x11, e_9);
