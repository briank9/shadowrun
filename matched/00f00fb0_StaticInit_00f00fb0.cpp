// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: deletes the global lock of the network library at 0127a000.
// NAME: NetLock_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f00fb0
T g_StaticInit_00f00fb0;
