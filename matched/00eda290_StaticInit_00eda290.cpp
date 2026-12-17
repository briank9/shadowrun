// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00eda290
P g_StaticInit_00eda290 = { g_src, g_src };
