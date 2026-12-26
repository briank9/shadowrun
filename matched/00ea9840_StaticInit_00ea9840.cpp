// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct Row {
    const char* name;
    int unused;
    int value;
    int type;
    int id;
};

// FUNCTION: 00ea9840
Row g_StaticInit_00ea9840[2] = {
    { "stridingType", 0, g_src, 0x18, 0x00100008 },
    { "materialIndexStridingType", 0, g_src, 0x18, 0x00110008 },
};
