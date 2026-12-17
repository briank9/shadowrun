// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ec09b0
P g_StaticInit_00ec09b0 = { g_src, g_src };
