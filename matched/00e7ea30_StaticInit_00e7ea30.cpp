// STATUS: MATCH (automatch: staticinit ctor)
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e7ea30
T g_StaticInit_00e7ea30;
