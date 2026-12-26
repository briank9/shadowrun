// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTyremarksInfo as it was in version 4.5.0-r1 of the library, at 01987050: size 28 bytes, derived from hkReferencedObject, 3 members (minTyremarkEnergy, maxTyremarkEnergy, tyremarksWheel).
// NAME: HavokClass_Init_hkTyremarksInfo_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4640
hkClass g_StaticInit_00ee4640(e_0, e_1, 0x1c, 0, 0, 0, 0, e_7, 3, 0);
