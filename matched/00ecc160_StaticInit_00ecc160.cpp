// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ecc160
P g_StaticInit_00ecc160 = { g_src, g_src };
