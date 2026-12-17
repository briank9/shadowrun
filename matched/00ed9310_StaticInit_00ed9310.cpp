// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ed9310
P g_StaticInit_00ed9310 = { g_src, g_src };
