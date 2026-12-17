// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00eb5420
P g_StaticInit_00eb5420 = { g_src, g_src };
