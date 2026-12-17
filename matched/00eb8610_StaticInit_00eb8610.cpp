// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00eb8610
P g_StaticInit_00eb8610 = { g_src, g_src };
