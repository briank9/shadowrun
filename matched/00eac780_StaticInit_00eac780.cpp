// STATUS: MATCH (automatch: staticinit copy)
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};
extern int g_src_01113b18, g_src_01113b10;

// FUNCTION: 00eac780
Row g_StaticInit_00eac780[2] = {
    { "type", 0, g_src_01113b18, 0x18, 0x00000008 },
    { "materialIndexStridingType", 0, g_src_01113b10, 0x18, 0x00000008 },
};
