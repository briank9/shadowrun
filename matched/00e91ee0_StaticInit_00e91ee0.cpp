// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the global PCNetwork::PartyConnection at 01940160, the connection of the party, and registers its clean-up.
// NAME: PartyConnection_Init
struct T {
    int data[4];
    T(int);
    ~T();
};

// FUNCTION: 00e91ee0
T g_StaticInit_00e91ee0(1);
