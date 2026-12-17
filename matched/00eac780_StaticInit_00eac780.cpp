// STATUS: MATCH (automatch: staticinit copy)
struct P {
    int v[2];
};
extern P g_src;

// FUNCTION: 00eac780
P g_StaticInit_00eac780 = g_src;
