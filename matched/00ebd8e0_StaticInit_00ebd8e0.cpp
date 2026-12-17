// STATUS: MATCH (automatch: staticinit copy)
extern int g_src;
struct P {
    int v[2];
};

// FUNCTION: 00ebd8e0
P g_StaticInit_00ebd8e0 = { g_src, g_src };
