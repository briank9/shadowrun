// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPointToPlaneConstraintData as it was in version 4.5.0-r1 of the library, at 01985938: size 176 bytes, derived from hkConstraintData, 1 member (atoms).
// NAME: HavokClass_Init_hkPointToPlaneConstraintData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2320
hkClass g_StaticInit_00ee2320(e_0, e_1, 0xb0, 0, 0, 0, 0, e_7, 1, 0);
