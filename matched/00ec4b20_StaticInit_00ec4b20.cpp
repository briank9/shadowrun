// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ec4b20
P g_StaticInit_00ec4b20 = { g_src, g_src };
