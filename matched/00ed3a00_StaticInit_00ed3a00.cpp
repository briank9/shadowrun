// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};

// FUNCTION: 00ed3a00
Row g_StaticInit_00ed3a00[2] = {
    { "stridingType", 0, g_src, 0x18, 0x00000008 },
    { "materialIndexStridingType", 0, g_src, 0x18, 0x00000008 },
};
