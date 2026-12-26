// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkStiffSpringConstraintData as it was in version 3.3.0-a2 of the library, at 0197d91c: size not given, derived from hkConstraintData, 3 members (springLength, pivotInA, pivotInB).
// NAME: HavokClass_Init_hkStiffSpringConstraintData_330a2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed7770
hkClass g_StaticInit_00ed7770(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
