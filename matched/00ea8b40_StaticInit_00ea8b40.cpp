// STATUS: MATCH (automatch: staticinit ctor_atexit)
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ea8b40
T g_StaticInit_00ea8b40;
