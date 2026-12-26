// STATUS: MATCH (automatch: staticinit copy)
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};
extern int g_src_0111a638, g_src_0111a630;

// FUNCTION: 00eb0e50
Row g_StaticInit_00eb0e50[2] = {
    { "type", 0, g_src_0111a638, 0x18, 0x00000008 },
    { "materialIndexStridingType", 0, g_src_0111a630, 0x18, 0x00000008 },
};
