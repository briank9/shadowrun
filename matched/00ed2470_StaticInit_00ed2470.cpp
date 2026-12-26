// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTyremarksInfo as it was in version 3.3.0-b2 of the library, at 01979c38: size not given, derived from hkReferencedObject, 3 members (minTyremarkEnergy, maxTyremarkEnergy, tyremarksWheel).
// NAME: HavokClass_Init_hkTyremarksInfo_330b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed2470
hkClass g_StaticInit_00ed2470(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
