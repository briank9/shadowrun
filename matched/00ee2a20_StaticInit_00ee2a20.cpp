// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintChainInstance as it was in version 4.5.0-r1 of the library, at 01985e24: size 60 bytes, derived from hkConstraintInstance, 2 members (chainedEntities, action).
// NAME: HavokClass_Init_hkConstraintChainInstance_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2a20
hkClass g_StaticInit_00ee2a20(e_0, e_1, 0x3c, 0, 0, 0, 0, e_7, 2, 0);
