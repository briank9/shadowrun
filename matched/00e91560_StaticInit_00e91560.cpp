// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Creates the global store of pieces for incoming network messages at 017b7bd0.
// NAME: InboundFragmentPool_Init
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e91560
T g_StaticInit_00e91560;
