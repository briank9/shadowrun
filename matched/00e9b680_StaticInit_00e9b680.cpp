// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the lock with its signal at 01957ce4, which protects the list of bone names, and registers its clean-up.
// NAME: BoneNamesLock_Init
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00e9b680
T g_StaticInit_00e9b680;
