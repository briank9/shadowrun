// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ed3a00
P g_StaticInit_00ed3a00 = { g_src, g_src };
