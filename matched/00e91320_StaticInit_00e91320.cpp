// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the global empty list of session keys (Netlib::KeyPairs) at 0153cc80 and registers its clean-up.
// NAME: KeyPairs_Init
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00e91320
T g_StaticInit_00e91320;
