// STATUS: MATCH (automatch: staticinit copy)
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
