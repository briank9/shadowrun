// STATUS: MATCH (automatch: staticinit ctor)
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01110
T g_StaticInit_00f01110;
