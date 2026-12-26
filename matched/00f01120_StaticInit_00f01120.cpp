// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: destroys the lock with its signal at 01957ce4, which protects the list of bone names.
// NAME: BoneNamesLock_Cleanup
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01120
T g_StaticInit_00f01120;
