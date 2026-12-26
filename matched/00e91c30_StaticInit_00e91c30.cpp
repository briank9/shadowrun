// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the global memory manager of the network code (ShadowrunMemory) at 0193de90 and registers its clean-up.
// NAME: ShadowrunMemory_Init
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00e91c30
T g_StaticInit_00e91c30;
