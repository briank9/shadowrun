// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWheelConstraintData as it was in version 4.5.0-r1 of the library, at 019856f8: size 352 bytes, derived from hkConstraintData, 3 members (atoms, initialAxleInB, initialSteeringAxisInB).
// NAME: HavokClass_Init_hkWheelConstraintData_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee2020
hkClass g_StaticInit_00ee2020(e_0, e_1, 0x160, 0, 0, 0, 0, e_7, 3, 0);
