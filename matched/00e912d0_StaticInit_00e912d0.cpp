// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the global Netlib::NetworkManager at 0127a040, which holds the network ports and connections, and registers its clean-up.
// NAME: NetworkManager_Init
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00e912d0
T g_StaticInit_00e912d0;
