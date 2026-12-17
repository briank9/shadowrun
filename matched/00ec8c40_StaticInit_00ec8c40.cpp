// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ec8c40
P g_StaticInit_00ec8c40 = { g_src, g_src };
