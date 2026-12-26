// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates eleven locks of the menu library and registers their clean-up.
// NAME: XuiLocks_Init
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ee486f
T g_StaticInit_00ee486f;
