// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00eb9680
P g_StaticInit_00eb9680 = { g_src, g_src };
