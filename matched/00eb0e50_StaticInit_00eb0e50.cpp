// STATUS: MATCH (automatch: staticinit copy)
struct P {
    int v[2];
};
extern P g_src;

// FUNCTION: 00eb0e50
P g_StaticInit_00eb0e50 = g_src;
