// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConeLimitConstraintAtom as it was in version 4.5.0-r1 of the library, at 01985524: size 20 bytes, derived from hkConstraintAtom, 7 members (isEnabled, twistAxisInA, refAxisInB, angleMeasurementMode, minAngle, maxAngle and 1 more), 1 enum (MeasurementMode).
// NAME: HavokClass_Init_hkConeLimitConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, const void*);
};

// FUNCTION: 00ee1db0
hkClass g_StaticInit_00ee1db0(e_0, e_1, 0x14, 0, 0, e_5, 1, e_7, 7, e_9);
