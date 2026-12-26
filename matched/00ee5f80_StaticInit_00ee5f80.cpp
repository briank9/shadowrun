// STATUS: MATCH (automatch: staticinit copy)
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
