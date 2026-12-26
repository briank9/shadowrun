// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRagdollLimitsDataAtoms as it was in version 4.5.0-r1 of the library, at 01986018: size 176 bytes, 4 members (rotations, twistLimit, coneLimit, planesLimit), 1 enum (Axis).
// NAME: HavokClass_Init_hkRagdollLimitsDataAtoms_450r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee2f50
hkClass g_StaticInit_00ee2f50(e_0, 0, 0xb0, 0, 0, e_5, 1, e_7, 4, 0);
