// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the global list of session keys at 0153cc80.
// NAME: KeyPairs_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f00ff0
T g_StaticInit_00f00ff0;
