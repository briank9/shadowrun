// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkMeshShapeSubpart (library version 4.1.0-r1): member "materialIndexStridingType" has the enum IndexStridingType (4 values: INDICES_INVALID, INDICES_INT16, INDICES_INT32 and 1 more); member "stridingType" has the enum IndexStridingType (4 values: INDICES_INVALID, INDICES_INT16, INDICES_INT32 and 1 more).
// NAME: HavokClass_InitEnums_hkMeshShapeSubpart_410r1
extern int g_src;
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};

// FUNCTION: 00eb1030
Row g_StaticInit_00eb1030[2] = {
    { "stridingType", 0, g_src, 0x18, 0x00000008 },
    { "materialIndexStridingType", 0, g_src, 0x18, 0x00000008 },
};
