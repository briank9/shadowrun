// STATUS: MATCH (automatch: staticinit copy)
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
