// STATUS: MATCH (automatch: staticinit copy)
struct P {
    int v[2];
};
extern P g_src;

// FUNCTION: 00ea9950
P g_StaticInit_00ea9950 = g_src;
