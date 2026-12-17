// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00eab5e0
P g_StaticInit_00eab5e0 = { g_src, g_src };
