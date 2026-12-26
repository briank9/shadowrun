// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Creates the global store of pieces for outgoing network messages at 01540990.
// NAME: OutboundFragmentPool_Init
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e91550
T g_StaticInit_00e91550;
