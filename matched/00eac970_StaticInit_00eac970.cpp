// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00eac970
P g_StaticInit_00eac970 = { g_src, g_src };
