// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the global manager at 019541f8, which runs connection tests with own messages.
// NAME: MessageBasedQosManager_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01110
T g_StaticInit_00f01110;
