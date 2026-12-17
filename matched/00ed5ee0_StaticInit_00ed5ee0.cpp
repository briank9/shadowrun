// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ed5ee0
P g_StaticInit_00ed5ee0 = { g_src, g_src };
