// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the global Netlib::CQosManager at 010f6910, which runs the connection tests.
// NAME: QosManager_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01000
T g_StaticInit_00f01000;
