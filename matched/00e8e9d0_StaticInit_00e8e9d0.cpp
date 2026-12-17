// STATUS: MATCH (automatch: staticinit ctor)
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e8e9d0
T g_StaticInit_00e8e9d0;
