// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGenericConstraintData as it was in version 4.5.0-r1 of the library, at 01985d70: size 88 bytes, derived from hkConstraintData, 2 members (atoms, scheme).
// NAME: HavokClass_Init_hkGenericConstraintData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2920
hkClass g_StaticInit_00ee2920(e_0, e_1, 0x58, 0, 0, 0, 0, e_7, 2, 0);
