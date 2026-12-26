// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the global table with 32 network addresses and 512 numbers at 0153ef88 and registers its clean-up, which does nothing.
// NAME: PortAddressTable_Init
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00e91480
T g_StaticInit_00e91480;
