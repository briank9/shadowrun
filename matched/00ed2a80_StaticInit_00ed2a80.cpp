// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ed2a80
P g_StaticInit_00ed2a80 = { g_src, g_src };
