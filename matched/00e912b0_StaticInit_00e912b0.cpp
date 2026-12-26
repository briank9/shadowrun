// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the global lock of the network library at 0127a000 and registers its clean-up.
// NAME: NetLock_Init
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00e912b0
T g_StaticInit_00e912b0;
