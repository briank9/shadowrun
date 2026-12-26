// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the global Netlib::NetworkManager at 0127a040.
// NAME: NetworkManager_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f00fc0
T g_StaticInit_00f00fc0;
