// STATUS: MATCH (automatch: staticinit copy)
// DOES: [Startup] Completes the member table of the Havok class hkClassMember: member "subtype" has the enum Type (30 values: TYPE_VOID, TYPE_BOOL, TYPE_CHAR and 27 more); member "type" has the enum Type (30 values: TYPE_VOID, TYPE_BOOL, TYPE_CHAR and 27 more).
// NAME: HavokClass_InitEnums_hkClassMember_00ee5f80
extern int g_src;
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};

// FUNCTION: 00ee5f80
Row g_StaticInit_00ee5f80[2] = {
    { "type", 0, g_src, 0x18, 0x000c0008 },
    { "subtype", 0, g_src, 0x18, 0x000d0008 },
};
