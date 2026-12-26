// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPrismaticConstraintData as it was in version 4.5.0-r1 of the library, at 019858a8: size 208 bytes, derived from hkConstraintData, 1 member (atoms).
// NAME: HavokClass_Init_hkPrismaticConstraintData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2260
hkClass g_StaticInit_00ee2260(e_0, e_1, 0xd0, 0, 0, 0, 0, e_7, 1, 0);
