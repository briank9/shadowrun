// STATUS: MATCH (automatch: staticinit copy)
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
