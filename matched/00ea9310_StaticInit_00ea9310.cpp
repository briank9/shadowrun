// STATUS: MATCH (automatch: staticinit ctor_atexit)
struct T {
    int data[4];
    T(int, int);
    ~T();
};

// FUNCTION: 00ea9310
T g_StaticInit_00ea9310(1, 1);
