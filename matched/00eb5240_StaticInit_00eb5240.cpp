// STATUS: MATCH (automatch: staticinit copy)
struct P {
    int v[2];
};
extern P g_src;

// FUNCTION: 00eb5240
P g_StaticInit_00eb5240 = g_src;
