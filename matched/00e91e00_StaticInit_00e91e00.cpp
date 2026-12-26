// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the global PCNetwork::GameConnection at 0193e520, the connection of the match, and registers its clean-up.
// NAME: GameConnection_Init
struct T {
    int data[4];
    T(int);
    ~T();
};

// FUNCTION: 00e91e00
T g_StaticInit_00e91e00(0);
