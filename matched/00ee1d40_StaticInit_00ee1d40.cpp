// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAngLimitConstraintAtom as it was in version 4.5.0-r1 of the library, at 019854dc: size 16 bytes, derived from hkConstraintAtom, 5 members (isEnabled, limitAxis, minAngle, maxAngle, angularLimitsTauFactor).
// NAME: HavokClass_Init_hkAngLimitConstraintAtom_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
extern char e_9[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, const void*);
};

// FUNCTION: 00ee1d40
hkClass g_StaticInit_00ee1d40(e_0, e_1, 0x10, 0, 0, 0, 0, e_7, 5, e_9);
