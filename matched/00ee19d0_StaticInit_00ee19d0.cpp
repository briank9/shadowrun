// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintChainData as it was in version 4.5.0-r1 of the library, at 01985254: size 12 bytes, derived from hkConstraintData, no members of its own.
// NAME: HavokClass_Init_hkConstraintChainData_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00ee19d0
hkClass g_StaticInit_00ee19d0(e_0, e_1, 0xc, 0, 0, 0, 0, 0, 0, 0);
