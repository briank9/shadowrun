// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkExtendedMeshShapeSubpart (library version 4.1.0-b1): member "materialIndexStridingType" has the enum IndexStridingType (4 values: INDICES_INVALID, INDICES_INT16, INDICES_INT32 and 1 more); member "type" has the enum SubpartType (2 values: SUBPART_TRIANGLES, SUBPART_SHAPE).
// NAME: HavokClass_InitEnums_hkExtendedMeshShapeSubpart_410b1
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};
extern int g_src_01120a48, g_src_01120a40;

// FUNCTION: 00eb5240
Row g_StaticInit_00eb5240[3] = {
    { "type", 0, g_src_01120a48, 0x18, 0x00000008 },
    { "numShapes", 0, 0, 0x7, 0x00000000 },
    { "materialIndexStridingType", 0, g_src_01120a40, 0x18, 0x00000008 },
};
