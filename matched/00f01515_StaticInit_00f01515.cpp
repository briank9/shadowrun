// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock in the object of the menu library at 0198872c and destroys the object.
// NAME: XuiLock_Cleanup_0198872c
struct T {
    int data[4];
    T();
};

// FUNCTION: 00f01515
T g_StaticInit_00f01515;
