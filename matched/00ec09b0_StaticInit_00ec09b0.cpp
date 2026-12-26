// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkClassMember (library version 4.0.0-r1): member "subtype" has the enum Type (31 values: TYPE_VOID, TYPE_BOOL, TYPE_CHAR and 28 more); member "type" has the enum Type (31 values: TYPE_VOID, TYPE_BOOL, TYPE_CHAR and 28 more).
// NAME: HavokClass_InitEnums_hkClassMember_400r1
extern int g_src;
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};

// FUNCTION: 00ec09b0
Row g_StaticInit_00ec09b0[2] = {
    { "type", 0, g_src, 0x18, 0x00000008 },
    { "subtype", 0, g_src, 0x18, 0x00000008 },
};
