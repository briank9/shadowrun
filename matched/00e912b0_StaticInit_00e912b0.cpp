// STATUS: MATCH (automatch: staticinit ctor_atexit)
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00e912b0
T g_StaticInit_00e912b0;
