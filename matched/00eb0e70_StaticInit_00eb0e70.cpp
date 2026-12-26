// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkExtendedMeshShapeSubpart as it was in version 4.1.0-r1 of the library, at 01961494: size not given, 7 members (type, materialIndexStridingType, materialIndexBase, materialIndexStriding, materialBase, materialStriding and 1 more).
// NAME: HavokClass_Init_hkExtendedMeshShapeSubpart_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb0e70
hkClass g_StaticInit_00eb0e70(e_0, 0, 0, 0, 0, 0, 0, e_7, 7, 0);
