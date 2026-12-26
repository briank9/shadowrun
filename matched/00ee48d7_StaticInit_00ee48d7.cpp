// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates an object of the menu library with a lock at 0198872c and registers its clean-up.
// NAME: XuiLock_Init_0198872c
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ee48d7
T g_StaticInit_00ee48d7;
