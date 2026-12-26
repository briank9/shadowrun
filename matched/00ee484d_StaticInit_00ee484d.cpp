// STATUS: MATCH (automatch: staticinit ctor_atexit)
// DOES: [Startup] Creates the empty handle table of the menu library at 019872c8 (512 bytes) with its lock, and registers the clean-up of the lock.
// NAME: XuiHandleTable_Init
struct T {
    int data[4];
    T();
    ~T();
};

// FUNCTION: 00ee484d
T g_StaticInit_00ee484d;
