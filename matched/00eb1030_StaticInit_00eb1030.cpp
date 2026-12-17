// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00eb1030
P g_StaticInit_00eb1030 = { g_src, g_src };
