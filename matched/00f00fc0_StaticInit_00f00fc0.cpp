// STATUS: MATCH (automatch: staticinit ctor)
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f00fc0
T g_StaticInit_00f00fc0;
