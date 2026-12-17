// STATUS: MATCH (automatch: staticinit ctor_atexit)
struct T {
    int data[4];
    T(int);
    ~T();
};

// FUNCTION: 00e91ee0
T g_StaticInit_00e91ee0(1);
