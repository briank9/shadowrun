// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConeLimitConstraintAtom as it was in version 4.0.2-r1 of the library, at 0196addc: size not given, derived from hkConstraintAtom, 7 members (isEnabled, twistAxisInA, refAxisInB, angleMeasurementMode, minAngle, maxAngle and 1 more), 1 enum (MeasurementMode).
// NAME: HavokClass_Init_hkConeLimitConstraintAtom_402r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ebdfd0
hkClass g_StaticInit_00ebdfd0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 7, e_9);
