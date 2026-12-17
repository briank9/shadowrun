// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ee5f80
P g_StaticInit_00ee5f80 = { g_src, g_src };
