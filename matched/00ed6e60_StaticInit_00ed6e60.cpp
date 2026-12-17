// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ed6e60
P g_StaticInit_00ed6e60 = { g_src, g_src };
