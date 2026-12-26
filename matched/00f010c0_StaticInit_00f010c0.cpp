// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the global PCNetwork::GameConnection at 0193e520, the connection of the match.
// NAME: GameConnection_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f010c0
T g_StaticInit_00f010c0;
