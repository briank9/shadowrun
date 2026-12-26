// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock in the object of the menu library at 01988704 and destroys the object.
// NAME: XuiLock_Cleanup_01988704
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f0150b
T g_StaticInit_00f0150b;
