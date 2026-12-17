// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ec5b60
P g_StaticInit_00ec5b60 = { g_src, g_src };
