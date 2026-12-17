// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00edc3a0
P g_StaticInit_00edc3a0 = { g_src, g_src };
