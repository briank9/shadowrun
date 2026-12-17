// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ec9c80
P g_StaticInit_00ec9c80 = { g_src, g_src };
