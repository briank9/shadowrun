// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPrismaticConstraintData as it was in version 4.0.0-b2 of the library, at 01971244: size not given, derived from hkConstraintData, 1 member (atoms).
// NAME: HavokClass_Init_hkPrismaticConstraintData_400b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec68e0
hkClass g_StaticInit_00ec68e0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
