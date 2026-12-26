// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the global PCNetwork::PartyConnection at 01940160, the connection of the party.
// NAME: PartyConnection_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f010d0
T g_StaticInit_00f010d0;
