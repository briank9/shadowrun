// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ebc870
P g_StaticInit_00ebc870 = { g_src, g_src };
