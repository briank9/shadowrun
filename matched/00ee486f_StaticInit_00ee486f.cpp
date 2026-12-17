// STATUS: MATCH (automatch: staticinit ctor_atexit)
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ee486f
T g_StaticInit_00ee486f;
