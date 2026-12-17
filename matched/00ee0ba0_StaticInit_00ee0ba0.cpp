// STATUS: MATCH (automatch: staticinit copy)
struct P {
    int v[2];
};
extern P g_src;

// FUNCTION: 00ee0ba0
P g_StaticInit_00ee0ba0 = g_src;
