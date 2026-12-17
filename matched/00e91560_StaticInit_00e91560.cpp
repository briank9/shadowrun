// STATUS: MATCH (automatch: staticinit ctor)
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e91560
T g_StaticInit_00e91560;
