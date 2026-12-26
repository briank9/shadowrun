// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollConstraintData as it was in version 4.0.3-r1 of the library, at 01968a24: size not given, derived from hkConstraintData, 1 member (atoms), 1 enum (MotorIndex).
// NAME: HavokClass_Init_hkRagdollConstraintData_403r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ebaf30
hkClass g_StaticInit_00ebaf30(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 1, 0);
