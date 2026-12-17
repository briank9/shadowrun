// STATUS: MATCH (automatch: staticinit ctor_atexit)
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ee48d7
T g_StaticInit_00ee48d7;
