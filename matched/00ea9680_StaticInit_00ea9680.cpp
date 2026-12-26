// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWeldingUtility as it was in version 4.5.0-r1 of the library, at 0195bb88: size 1 byte, no members of its own, 3 enums (WeldingType, SectorType, NumAngles).
// NAME: HavokClass_Init_hkWeldingUtility_450r1
extern char e_0[];
extern char e_5[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, int, int, int);
};

// FUNCTION: 00ea9680
hkClass g_StaticInit_00ea9680(e_0, 0, 1, 0, 0, e_5, 3, 0, 0, 0);
