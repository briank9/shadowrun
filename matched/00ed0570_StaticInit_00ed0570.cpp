// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ed0570
P g_StaticInit_00ed0570 = { g_src, g_src };
