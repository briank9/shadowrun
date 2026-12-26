// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkClassMember (library version 3.3.0-b1): member "subtype" has the enum Type (30 values: TYPE_VOID, TYPE_BOOL, TYPE_CHAR and 27 more); member "type" has the enum Type (30 values: TYPE_VOID, TYPE_BOOL, TYPE_CHAR and 27 more).
// NAME: HavokClass_InitEnums_hkClassMember_330b1
extern int g_src;
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};

// FUNCTION: 00ed2a80
Row g_StaticInit_00ed2a80[2] = {
    { "type", 0, g_src, 0x18, 0x00000008 },
    { "subtype", 0, g_src, 0x18, 0x00000008 },
};
