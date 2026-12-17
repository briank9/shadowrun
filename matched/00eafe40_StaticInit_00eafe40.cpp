// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00eafe40
P g_StaticInit_00eafe40 = { g_src, g_src };
