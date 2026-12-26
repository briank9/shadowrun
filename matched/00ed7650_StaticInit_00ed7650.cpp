// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPointToPathConstraintData as it was in version 3.3.0-a2 of the library, at 0197d844: size not given, derived from hkConstraintData, 4 members (path, maxFrictionForce, angularConstrainedDOF, transform_OS_KS), 1 enum (OrientationConstraintType).
// NAME: HavokClass_Init_hkPointToPathConstraintData_330a2
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ed7650
hkClass g_StaticInit_00ed7650(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 4, 0);
