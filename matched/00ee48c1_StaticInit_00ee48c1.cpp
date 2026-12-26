// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates an object of the menu library with a lock at 01988704 and registers its clean-up.
// NAME: XuiLock_Init_01988704
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ee48c1
T g_StaticInit_00ee48c1;
