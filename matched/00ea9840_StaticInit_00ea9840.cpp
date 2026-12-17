// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ea9840
P g_StaticInit_00ea9840 = { g_src, g_src };
