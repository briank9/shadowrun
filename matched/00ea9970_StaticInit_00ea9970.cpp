// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkExtendedMeshShapeSubpart as it was in version 4.5.0-r1 of the library, at 0195bd80: size 24 bytes, 7 members (type, materialIndexStridingType, materialIndexBase, materialIndexStriding, materialBase, materialStriding and 1 more).
// NAME: HavokClass_Init_hkExtendedMeshShapeSubpart_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea9970
hkClass g_StaticInit_00ea9970(e_0, 0, 0x18, 0, 0, 0, 0, e_7, 7, 0);
