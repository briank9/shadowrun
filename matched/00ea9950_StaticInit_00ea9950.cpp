// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkExtendedMeshShapeSubpart (library version 4.5.0-r1): member "materialIndexStridingType" has the enum IndexStridingType (4 values: INDICES_INVALID, INDICES_INT16, INDICES_INT32 and 1 more); member "type" has the enum SubpartType (2 values: SUBPART_TRIANGLES, SUBPART_SHAPE).
// NAME: HavokClass_InitEnums_hkExtendedMeshShapeSubpart_450r1
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};
extern int g_src_0110f2e0, g_src_0110f2d8;

// FUNCTION: 00ea9950
Row g_StaticInit_00ea9950[2] = {
    { "type", 0, g_src_0110f2e0, 0x18, 0x00000008 },
    { "materialIndexStridingType", 0, g_src_0110f2d8, 0x18, 0x00010008 },
};
